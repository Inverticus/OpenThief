#include "Game/Rendering/VBPoolStaticPermanent.h"

// FUNCTION: 0x109333A0
int VBPoolStaticPermanent::GetBytesAllocated()
{
    return m_Desc.m_Size - m_BytesFree;
}
