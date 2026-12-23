#ifndef GAME_AI_CPLACEFINDER_H
#define GAME_AI_CPLACEFINDER_H

#include "Core/Core.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cIntArray.h"

class PawnWrapper;

// Finds places around an AI that it can stand on, in every direction and at random distances, for a
// tactic to rate.
class cPlaceFinder
{
public:
    cPlaceFinder(PawnWrapper* Pawn);

    virtual void Serialize(FArchive& Ar);

    PawnWrapper* m_Pawn;                // 0x04
    cArray<FVector> m_Places;           // 0x08
    cIntArray Unknown14;
};

#endif // GAME_AI_CPLACEFINDER_H
