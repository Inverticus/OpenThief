#ifndef GAME_AI_CHITINFO_H
#define GAME_AI_CHITINFO_H

#include "Engine/EngineClasses.h"

// Engine.Actor's structure for a stimulus.
struct FStimulusAmount
{
    FLOAT Amount;                       // 0x00
    BYTE Stimulus;                      // 0x04, an eStimulusType
};

// The hit that hurt, killed or knocked out a pawn.
struct cHitInfo
{
    cHitInfo() {}
    cHitInfo(const FStimulusAmount& Stimulus, const FVector& Direction, const FVector& Location)
        : m_Damage(Stimulus.Amount), m_Direction(Direction), m_Location(Location), m_StimulusType(Stimulus.Stimulus),
          m_BodyLocation(0), m_BoneNumber(-1)
    {
    }

    float m_Damage;                     // 0x00
    FVector m_Direction;                // 0x04
    FVector m_Location;                 // 0x10
    BYTE m_StimulusType;                // 0x1C  eStimulusType
    BYTE m_BodyLocation;
    int m_BoneNumber;
};

// The hit that a backstab at Location deals.
void InitBackstabHit(cHitInfo* Hit, const FVector& Location);

#endif // GAME_AI_CHITINFO_H
