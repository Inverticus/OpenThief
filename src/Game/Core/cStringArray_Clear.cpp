#include "Game/Core/cStringArray.h"

// FUNCTION: 0x109DFF00
void cStringArray::Clear()
{
    for (int i = 0; i < m_Count; i++)
        m_Items[i].~cString();
    m_Count = 0;
}
