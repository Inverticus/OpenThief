#include "Game/AI/cStimulusDamageEvidence.h"

#include "Game/AI/PawnWrapper.h"

// FUNCTION: 0x10C1AC90
int cStimulusDamageEvidence::UnknownVirtual10()
{
    return 0x100014;
}

// FUNCTION: 0x10C1ACA0
bool cStimulusDamageEvidence::GetLocation(FVector* Location, float* Radius)
{
    *Location = m_Location;
    *Radius = 0.0f;
    return true;
}

// Being hurt always matters, whoever did it.
// FUNCTION: 0x10C1ACD0
bool cStimulusDamageEvidence::IsIrrelevant()
{
    if (m_Actor)
        m_Pawn->IsHostileTo(m_Actor);
    return false;
}
