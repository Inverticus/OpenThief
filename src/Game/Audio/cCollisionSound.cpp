#include "Game/Audio/cCollisionSound.h"

// FUNCTION: 0x10C57B30
cCollisionSound::~cCollisionSound()
{
}

// FUNCTION: 0x10C57BC0
cCollisionSound& cCollisionSound::operator=(const cCollisionSound& Other)
{
    Unknown00 = Other.Unknown00;
    Unknown04 = Other.Unknown04;
    Unknown08 = Other.Unknown08;
    Unknown0C = Other.Unknown0C;
    Unknown10 = Other.Unknown10;
    m_Source = Other.m_Source;
    return *this;
}
