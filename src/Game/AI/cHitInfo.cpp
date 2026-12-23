#include "Game/AI/cHitInfo.h"

#include "Game/World/eStimulusType.h"

// FUNCTION: 0x10ABC6F0
void InitBackstabHit(cHitInfo* Hit, const FVector& Location)
{
    Hit->m_Damage = 1.0f;
    Hit->m_Direction = FVector(0.0f, 0.0f, 0.0f);
    Hit->m_Location = Location;
    Hit->m_StimulusType = StimulusType_Backstab;
    Hit->m_BodyLocation = 0;
    Hit->m_BoneNumber = -1;
}
