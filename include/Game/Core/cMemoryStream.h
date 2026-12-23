#ifndef GAME_CORE_CMEMORYSTREAM_H
#define GAME_CORE_CMEMORYSTREAM_H

#include "Core/VTable.h"

// Reads a block of memory as a stream.
class cMemoryStream
{
public:
    UNKNOWN_VIRTUALS(0, 1);
    virtual void Read(void* Out, int Count);
    UNKNOWN_VIRTUALS(2, 10);
    virtual int IsAtEnd();

    char Unknown04[0x30];
    const char* m_Data;                 // 0x34
    int m_Size;                         // 0x38
    int m_Position;                     // 0x3C
};

#endif // GAME_CORE_CMEMORYSTREAM_H
