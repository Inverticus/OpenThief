#ifndef GAME_AI_CHITINFO_H
#define GAME_AI_CHITINFO_H

#include "Engine/EngineClasses.h"

// The hit that hurt, killed or knocked out a pawn.
struct cHitInfo
{
    float m_Damage;                     // 0x00
    FVector m_Direction;                // 0x04
    FVector m_Location;                 // 0x10
    BYTE m_StimulusType;                // 0x1C  eStimulusType
    BYTE Unknown1D;
    int Unknown20;
};

// The hit that a backstab at Location deals.
void InitBackstabHit(cHitInfo* Hit, const FVector& Location);

#endif // GAME_AI_CHITINFO_H
