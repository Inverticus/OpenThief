#ifndef GAME_CORE_CMEMORYREADER_H
#define GAME_CORE_CMEMORYREADER_H

#include "Game/Core/FArchive.h"

// Loads from a block of memory. The block stays the caller's.
class cMemoryReader : public FArchive
{
public:
    cMemoryReader(void* Data, int Size);
    virtual ~cMemoryReader();
    virtual void Serialize(void* Data, INT Length);

    char Unknown1C[0x28];
    char* m_Data;                       // 0x44
    int m_Position;                     // 0x48
    int m_Size;                         // 0x4C
};

#endif // GAME_CORE_CMEMORYREADER_H
