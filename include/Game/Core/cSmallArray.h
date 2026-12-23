#ifndef GAME_CORE_CSMALLARRAY_H
#define GAME_CORE_CSMALLARRAY_H

#include "Game/Core/Memory.h"

// cArray for few items: it grows by 4 at a time instead of 16.
template <class T> class cSmallArray
{
public:
    cSmallArray() : m_Count(0), m_AllocatedBytes(0), m_Items(0) {}
    ~cSmallArray()
    {
        SetCount(0);
        if (m_AllocatedBytes)
        {
            GetAllocator()->Free(m_Items);
            m_Items = 0;
            m_AllocatedBytes = 0;
        }
    }

    // Room for exactly Count items the first time, for whole blocks of 4 after that.
    void SetCount(int Count)
    {
        int Capacity = !m_Items ? 0 : m_AllocatedBytes / sizeof(T);
        GetAllocator()->EnterScope(0, 0);
        if (Count > Capacity)
        {
            int NewCapacity = Count;
            if (Capacity)
                NewCapacity = (Count & ~3) + 4;
            m_Items = (T*)GetAllocator()->Reallocate(m_Items, NewCapacity * sizeof(T), 0, 0, 0, 0);
            m_AllocatedBytes = NewCapacity * sizeof(T);
        }
        else if (Count <= Capacity - 4)
        {
            if (Count == 0)
            {
                GetAllocator()->Free(m_Items);
                m_Items = 0;
                m_AllocatedBytes = 0;
            }
            else
            {
                int NewCapacity = (Count & ~3) + 4;
                m_Items = (T*)GetAllocator()->Reallocate(m_Items, NewCapacity * sizeof(T), 0, 0, 0, 0);
                m_AllocatedBytes = NewCapacity * sizeof(T);
            }
        }
        GetAllocator()->LeaveScope();
        m_Count = Count;
    }

    int m_Count;                        // 0x00
    int m_AllocatedBytes;               // 0x04
    T* m_Items;                         // 0x08
};

#endif // GAME_CORE_CSMALLARRAY_H
