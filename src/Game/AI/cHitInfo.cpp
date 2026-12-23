#include "Game/AI/cHitInfo.h"

#include "Game/World/eStimulusType.h"

// FUNCTION: 0x10ABC6F0
void InitBackstabHit(cHitInfo* Hit, const FVector& Location)
{
    Hit->m_Damage = 1.0f;
    Hit->m_Direction = FVector(0.0f, 0.0f, 0.0f);
    Hit->m_Location = Location;
    Hit->m_StimulusType = StimulusType_Backstab;
    Hit->Unknown1D = 0;
    Hit->Unknown20 = -1;
}
