#ifndef GAME_WORLD_CCLIMBABLES_H
#define GAME_WORLD_CCLIMBABLES_H

#include "Engine/EngineClasses.h"

// What the player can climb: ladders, ropes and railings.
class cClimbables
{
public:
    int IsLadder(AActor* Actor);
    int IsRope(AActor* Actor);
    int IsRailing(AActor* Actor);
    FVector GetSideDirection(AActor* Climbable);
    void FUN_109e38b0(AActor* Rope, const FVector& Location); // empty in the game
};

#endif // GAME_WORLD_CCLIMBABLES_H
