#include "Game/Audio/cSoundRequest.h"

// FUNCTION: 0x10C559A0
cSoundRequest& cSoundRequest::operator=(const cSoundRequest& Other)
{
    Unknown00 = Other.Unknown00;
    m_Source = Other.m_Source;
    m_Listener = Other.m_Listener;
    Unknown18 = Other.Unknown18;
    Unknown1C = Other.Unknown1C;
    Unknown20 = Other.Unknown20;
    Unknown24 = Other.Unknown24;
    Unknown28 = Other.Unknown28;
    Unknown38 = Other.Unknown38;
    Unknown3C = Other.Unknown3C;
    Unknown40 = Other.Unknown40;
    Unknown44 = Other.Unknown44;
    Unknown48 = Other.Unknown48;
    return *this;
}
