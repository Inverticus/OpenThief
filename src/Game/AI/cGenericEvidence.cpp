#include "Game/AI/cGenericEvidence.h"

// FUNCTION: 0x10C1AAD0
bool cGenericEvidence::GetLocation(FVector* Location, float* Radius)
{
    *Location = m_Location;
    *Radius = 16.0f;
    return true;
}
