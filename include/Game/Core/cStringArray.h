#ifndef GAME_CORE_CSTRINGARRAY_H
#define GAME_CORE_CSTRINGARRAY_H

#include "Game/Core/Memory.h"

// A growable array of texts.
class cStringArray
{
public:
    cStringArray() : m_Count(0), m_AllocatedBytes(0), m_Items(0) {}
    ~cStringArray() { Empty(); }

    void SetCount(int Count);           // new texts are empty
    void Empty()
    {
        SetCount(0);
        if (m_AllocatedBytes)
        {
            GetAllocator()->Free(m_Items);
            m_Items = 0;
            m_AllocatedBytes = 0;
        }
    }

    void Clear();                       // frees the texts and keeps the array's own memory
    int Add(const cString& Item);       // returns its index
    int FindIndex(const cString& Item); // or -1
    int AddUnique(const cString& Item);
    void Append(const cString& Item)    // Add, in line
    {
        int Index = m_Count;
        SetCount(Index + 1);
        m_Items[Index] = Item;
    }

    int m_Count;                        // 0x00
    int m_AllocatedBytes;               // 0x04
    cString* m_Items;                   // 0x08
};

#endif // GAME_CORE_CSTRINGARRAY_H
