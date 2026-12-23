#include "Game/Player/cDoorListener.h"

#include "Game/Audio/cPropagation.h"

// FUNCTION: 0x10AC9AC0
cDoorListener::cDoorListener()
    : m_Door(0), Unknown08(0), Unknown0C(0), Unknown10(0), Unknown14(0), Unknown18(false)
{
}

// FUNCTION: 0x10AC9AE0
void cDoorListener::StopListening()
{
    if (m_Door)
    {
        GetPropagation()->ResetDoorOpenness(m_Door);
        m_Door = 0;
    }
}

// FUNCTION: 0x10AC9B00 ??_GcDoorListener@@UAEPAXI@Z
cDoorListener::~cDoorListener()
{
    StopListening();
}
