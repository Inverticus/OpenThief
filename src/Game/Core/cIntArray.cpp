#include <string.h>

#include "Game/Core/cIntArray.h"

// FUNCTION: 0x1092A330
int cIntArray::FindOrAdd(const int* Item)
{
    int Count = m_Count;
    for (int i = 0; i < Count; i++)
    {
        if (m_Items[i] == *Item)
            return i;
    }
    SetCount(Count + 1);
    m_Items[Count] = *Item;
    return Count;
}

// FUNCTION: 0x109DFF50
void cIntArray::RemoveAt(int Index)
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

// FUNCTION: 0x10A58C70
void cIntArray::AppendAll(const cIntArray& Other)
{
    int OldCount = m_Count;
    SetCount(Other.m_Count + OldCount);
    for (int i = 0; i < Other.m_Count; i++)
        m_Items[OldCount + i] = Other.m_Items[i];
}

// FUNCTION: 0x10A58CB0
void cIntArray::CopyFrom(const cIntArray& Other)
{
    SetCount(Other.m_Count);
    for (int i = 0; i < m_Count; i++)
        m_Items[i] = Other.m_Items[i];
}

// FUNCTION: 0x10A81B10
void cIntArray::InsertAt(int Index, int* Item)
{
    int OldCount = m_Count;
    if (Index == OldCount)
    {
        SetCountZeroed(OldCount + 1);
        m_Items[OldCount] = *Item;
    }
    else
    {
        SetCountZeroed(OldCount + 1);
        int To = Index + 1;
        int From = Index;
        int Moved = m_Count - Index - 1;
        if (From != To && Moved)
            memmove(&m_Items[To], &m_Items[From], Moved * sizeof(int));
        m_Items[Index] = *Item;
    }
}

// FUNCTION: 0x10B9FA20
int cIntArray::Add(int* Item)
{
    int Index = m_Count;
    SetCount(Index + 1);
    m_Items[Index] = *Item;
    return Index;
}

// FUNCTION: 0x10BA91A0
void cIntArray::PushFront(const int* Item)
{
    SetCount(m_Count + 1);
    int Moved = m_Count - 1;
    if (Moved)
        memmove(m_Items + 1, m_Items, Moved * sizeof(int));
    m_Items[0] = *Item;
}

// FUNCTION: 0x10BFBD70 ?SetCount@cIntArray@@QAEXH@Z

// FUNCTION: 0x10C00A60
void cIntArray::SetCountZeroed(int Count)
{
    int Capacity = !m_Items ? 0 : m_AllocatedBytes / sizeof(int);
    GetAllocator()->EnterScope(0, 0);
    if (Count > Capacity)
    {
        int NewCapacity = Count;
        if (Capacity)
            NewCapacity = (Count & ~15) + 16;
        int* Items = (int*)GetAllocator()->Reallocate(m_Items, NewCapacity * sizeof(int), 0, 0, 0, 0);
        m_Items = Items;
        m_AllocatedBytes = NewCapacity * sizeof(int);
        memset(Items + Capacity, 0, (NewCapacity - Capacity) * sizeof(int));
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

// FUNCTION: 0x10C25770
int cIntArray::IndexOf(const int* Item)
{
    for (int i = 0; i < m_Count; i++)
    {
        if (m_Items[i] == *Item)
            return i;
    }
    return -1;
}

// FUNCTION: 0x10C26C10
void cIntArray::RemoveItems(cIntArray* Items)
{
    for (int i = 0; i < Items->m_Count; i++)
    {
        int Index = FindIndex(Items->m_Items[i]);
        if (Index != -1)
        {
            int Last = m_Count - 1;
            int Item = m_Items[Index];
            m_Items[Index] = m_Items[Last];
            m_Items[Last] = Item;
            SetCount(m_Count - 1);
        }
    }
}

// FUNCTION: 0x10C2A2D0
void cIntArray::SetMember(int Item, char Member)
{
    int Index = FindIndex(Item);
    if (Member == 1)
    {
        if (Index == -1)
        {
            int Count = m_Count;
            SetCount(Count + 1);
            m_Items[Count] = Item;
        }
    }
    else if (Index != -1)
    {
        RemoveAt(Index);
    }
}
