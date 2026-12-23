#ifndef GAME_CORE_COBJECTARRAY_H
#define GAME_CORE_COBJECTARRAY_H

#include "Game/Core/Memory.h"

#include <new>
#include <string.h>

// A growable array of objects, which it constructs and destroys.
template <class T> class cObjectArray
{
public:
    cObjectArray() : m_Count(0), m_AllocatedBytes(0), m_Items(0) {}
    ~cObjectArray()
    {
        SetCount(0);
        if (m_AllocatedBytes)
        {
            GetAllocator()->Free(m_Items);
            m_Items = 0;
            m_AllocatedBytes = 0;
        }
    }

    // Room for exactly Count items the first time, for whole blocks of 16 after that.
    void SetCount(int Count)
    {
        int OldCount = m_Count;
        int Capacity = !m_Items ? 0 : m_AllocatedBytes / sizeof(T);
        for (int i = Count; i < OldCount; i++)
            m_Items[i].~T();

        GetAllocator()->EnterScope(0, 0);
        if (Count > Capacity)
        {
            int NewCapacity = Count;
            if (Capacity)
                NewCapacity = (Count & ~15) + 16;
            m_Items = (T*)GetAllocator()->Reallocate(m_Items, NewCapacity * sizeof(T), 0, 0, 0, 0);
            m_AllocatedBytes = NewCapacity * sizeof(T);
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
                m_Items = (T*)GetAllocator()->Reallocate(m_Items, NewCapacity * sizeof(T), 0, 0, 0, 0);
                m_AllocatedBytes = NewCapacity * sizeof(T);
            }
        }
        for (int j = OldCount; j < Count; j++)
            new (&m_Items[j]) T;
        GetAllocator()->LeaveScope();
        m_Count = Count;
    }

    // Moves Count items: those they overwrite are destroyed, those they leave behind are new.
    void MoveRange(int From, int To, int Count)
    {
        if (From != To && Count != 0)
        {
            if (From < To)
            {
                for (int i = From + Count; i < To + Count; i++)
                    m_Items[i].~T();
            }
            else if (To < From)
            {
                for (int i = To; i < From; i++)
                    m_Items[i].~T();
            }
            memmove(m_Items + To, m_Items + From, Count * sizeof(T));
            if (From < To)
            {
                for (int j = From; j < To; j++)
                    new (&m_Items[j]) T;
                return;
            }
            for (int k = To + Count; k < From + Count; k++)
                new (&m_Items[k]) T;
        }
    }

    void Empty() // keeps the block
    {
        for (int i = 0; i < m_Count; i++)
            m_Items[i].~T();
        m_Count = 0;
    }

    void Erase(int Index)
    {
        if (Index != m_Count - 1)
            MoveRange(Index + 1, Index, m_Count - Index - 1);
        SetCount(m_Count - 1);
    }

    void Swap(int A, int B)
    {
        T Item;
        Item = m_Items[A];
        m_Items[A] = m_Items[B];
        m_Items[B] = Item;
    }

    int Append(const T& Item) // returns its index
    {
        int Index = m_Count;
        SetCount(Index + 1);
        m_Items[Index] = Item;
        return Index;
    }

    void CopyFrom(const cObjectArray& Other)
    {
        SetCount(Other.m_Count);
        for (int i = 0; i < m_Count; i++)
            m_Items[i] = Other.m_Items[i];
    }

    T& operator[](int Index) { return m_Items[Index]; }
    int Num() const { return m_Count; }

    int m_Count;                        // 0x00
    int m_AllocatedBytes;               // 0x04
    T* m_Items;                         // 0x08
};

#endif // GAME_CORE_COBJECTARRAY_H
