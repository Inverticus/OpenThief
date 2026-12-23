#ifndef GAME_CORE_CINTARRAY_H
#define GAME_CORE_CINTARRAY_H

#include "Game/Core/Memory.h"

#include <string.h>

// A growable array of 4-byte values. Every such array of the game shares this code: use cPtrArray for
// pointers.
class cIntArray
{
public:
    cIntArray() : m_Count(0), m_AllocatedBytes(0), m_Items(0) {}
    cIntArray(const cIntArray& Other)
    {
        m_Count = m_AllocatedBytes = 0;
        m_Items = 0;
        CopyFrom(Other);
    }
    ~cIntArray()
    {
        SetCount(0);
        if (m_AllocatedBytes)
        {
            GetAllocator()->Free(m_Items);
            m_Items = 0;
            m_AllocatedBytes = 0;
        }
    }

    cIntArray& operator=(const cIntArray& Other)
    {
        m_Count = 0;
        AppendAll(Other);
        return *this;
    }

    // Room for exactly Count items the first time, for whole blocks of 16 after that.
    void SetCount(int Count)
    {
        int Capacity = !m_Items ? 0 : m_AllocatedBytes / sizeof(int);
        GetAllocator()->EnterScope(0, 0);
        if (Count > Capacity)
        {
            int NewCapacity = Count;
            if (Capacity)
                NewCapacity = (Count & ~15) + 16;
            m_Items = (int*)GetAllocator()->Reallocate(m_Items, NewCapacity * sizeof(int), 0, 0, 0, 0);
            m_AllocatedBytes = NewCapacity * sizeof(int);
        }
        else if (Count <= Capacity - 16)
        {
            if (Count == 0)
            {
                GetAllocator()->Free(m_Items);
                m_Items = 0;
                m_AllocatedBytes = 0;
            }
            else
            {
                int NewCapacity = (Count & ~15) + 16;
                m_Items = (int*)GetAllocator()->Reallocate(m_Items, NewCapacity * sizeof(int), 0, 0, 0, 0);
                m_AllocatedBytes = NewCapacity * sizeof(int);
            }
        }
        GetAllocator()->LeaveScope();
        m_Count = Count;
    }

    int FindIndex(int Item)
    {
        for (int i = 0; i < m_Count; i++)
        {
            if (m_Items[i] == Item)
                return i;
        }
        return -1;
    }

    // AddUnique, compiled into its caller.
    void AppendUnique(const int& Item)
    {
        int Count = m_Count;
        for (int i = 0; i < Count; i++)
        {
            if (m_Items[i] == Item)
                return;
        }
        SetCount(Count + 1);
        m_Items[Count] = Item;
    }

    bool Contains(int Item);
    int Add(int* Item);                 // returns its index
    void AddUnique(int Item);
    int FindOrAdd(const int* Item);
    void InsertAt(int Index, int* Item);
    void InsertPointerAt(int Index, void* Item); // the same for pointers: Item is their address
    void PushFront(const int* Item);
    void Remove(int Item);
    void RemoveAt(int Index);
    void RemoveAtSwap(int Index);       // moves the last item into its place
    void SetMember(int Item, char Member); // adds or removes it
    void SetCountZeroed(int Count);     // new items are 0
    void AppendAll(const cIntArray& Other);
    void CopyFrom(const cIntArray& Other);
    void DeleteAll();                   // of plain blocks: deletes each one
    void RemoveItems(cIntArray* Items); // those that are also in Items
    int IndexOf(const int* Item);       // -1 if it is not there

    // RemoveAt, compiled into its caller.
    void Erase(int Index)
    {
        if (Index != m_Count - 1)
        {
            int From = Index + 1;
            int To = Index;
            int Moved = m_Count - Index - 1;
            if (From != To && Moved)
                memmove(m_Items + To, m_Items + From, Moved * sizeof(int));
        }
        SetCount(m_Count - 1);
    }

    int m_Count;                        // 0x00
    int m_AllocatedBytes;               // 0x04
    int* m_Items;                       // 0x08
};

// The same array holding pointers.
template <class T> class cPtrArray : public cIntArray
{
public:
    T*& operator[](int Index) { return ((T**)m_Items)[Index]; }

    using cIntArray::FindIndex;
    using cIntArray::Remove;
    int FindIndex(T* Item) { return cIntArray::FindIndex((int)Item); }
    void Remove(T* Item) { cIntArray::Remove((int)Item); }

    void Append(T* const& Item)
    {
        int Index = m_Count;
        SetCount(Index + 1);
        ((T**)m_Items)[Index] = Item;
    }

    // CopyFrom, compiled into its caller.
    void Assign(const cPtrArray& Other)
    {
        SetCount(Other.m_Count);
        for (int i = 0; i < m_Count; i++)
            m_Items[i] = Other.m_Items[i];
    }

    // PushFront, compiled into its caller.
    void Prepend(T* const& Item)
    {
        SetCount(m_Count + 1);
        int Moved = m_Count - 1;
        if (Moved)
            memmove(m_Items + 1, m_Items, Moved * sizeof(int));
        ((T**)m_Items)[0] = Item;
    }

    // AddUnique, compiled into its caller.
    void AppendUnique(T* const& Item)
    {
        int Count = m_Count;
        for (int i = 0; i < Count; i++)
        {
            if ((*this)[i] == Item)
                return;
        }
        SetCount(Count + 1);
        (*this)[Count] = Item;
    }

    // RemoveAt, compiled into its caller.
    void Erase(int Index)
    {
        if (Index != m_Count - 1)
        {
            int From = Index + 1;
            int To = Index;
            int Moved = m_Count - Index - 1;
            if (From != To && Moved)
                memmove(m_Items + To, m_Items + From, Moved * sizeof(int));
        }
        SetCount(m_Count - 1);
    }

    // RemoveAtSwap, compiled into its caller.
    void EraseSwap(int Index)
    {
        int Last = m_Count - 1;
        T* Item = (*this)[Index];
        (*this)[Index] = (*this)[Last];
        (*this)[Last] = Item;
        SetCount(m_Count - 1);
    }

    // Deletes each item and empties the array, keeping its memory. Compiled into its caller.
    void DeleteItems()
    {
        for (int i = 0; i < m_Count; i++)
            delete (*this)[i];
        m_Count = 0;
    }

    // Erase that clears the end of the block it keeps.
    void EraseZeroed(int Index)
    {
        if (Index != m_Count - 1)
        {
            int From = Index + 1;
            int To = Index;
            int Moved = m_Count - Index - 1;
            if (From != To && Moved)
                memmove(m_Items + To, m_Items + From, Moved * sizeof(int));
        }
        SetCountZeroed(m_Count - 1);
    }
};

void DeleteStrings(cPtrArray<cString>* Strings); // deletes each one and empties the array

#endif // GAME_CORE_CINTARRAY_H
