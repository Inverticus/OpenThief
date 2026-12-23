#ifndef GAME_CORE_CSMALLPTRARRAY_H
#define GAME_CORE_CSMALLPTRARRAY_H

#include "Game/Core/Memory.h"

// cIntArray for few values: it grows by 4 at a time instead of 16.
class cSmallIntArray
{
public:
    cSmallIntArray() : m_Count(0), m_AllocatedBytes(0), m_Items(0) {}
    ~cSmallIntArray()
    {
        SetCount(0);
        if (m_AllocatedBytes)
        {
            GetAllocator()->Free(m_Items);
            m_Items = 0;
            m_AllocatedBytes = 0;
        }
    }

    void SetCount(int Count);

    int m_Count;                        // 0x00
    int m_AllocatedBytes;               // 0x04
    int* m_Items;                       // 0x08
};

template <class T> class cSmallPtrArray : public cSmallIntArray
{
public:
    T*& operator[](int Index) { return ((T**)m_Items)[Index]; }
};

#endif // GAME_CORE_CSMALLPTRARRAY_H
