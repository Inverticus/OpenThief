#include "Game/Core/cMemoryStream.h"

// FUNCTION: 0x10C64010
int cMemoryStream::IsAtEnd()
{
    return m_Position >= m_Size;
}
