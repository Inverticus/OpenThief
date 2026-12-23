#include "Game/Player/GSDeath.h"

#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D240
GSDeath::GSDeath()
{
}

// FUNCTION: 0x10B3D260
int GSDeath::GetState()
{
    return PSTATE_Death;
}

// FUNCTION: 0x10B4BD70
void GSDeath::OnExit(AGarrett* Garrett)
{
    Garrett->bUpdatePhysHeight = true;
}
