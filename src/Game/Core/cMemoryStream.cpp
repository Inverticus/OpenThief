#include <string.h>

#include "Game/Core/cMemoryStream.h"

// FUNCTION: 0x10C63FD0
void cMemoryStream::Read(void* Out, int Count)
{
    memcpy(Out, m_Data + m_Position, Count);
    m_Position += Count;
}

// FUNCTION: 0x10C64010
int cMemoryStream::IsAtEnd()
{
    return m_Position >= m_Size;
}
