#ifndef GAME_WORLD_FCITYSECTIONGOALS_H
#define GAME_WORLD_FCITYSECTIONGOALS_H

#include "Engine/EngineClasses.h"
#include "Game/Core/FNamedArray.h"

// TArray<FsCitySectionGoal>: APlayerPawn::CitySectionGoals.
class FCitySectionGoals : public FNamedArray
{
public:
    FsCitySectionGoal& operator()(INT Index) { return ((FsCitySectionGoal*)Data)[Index]; }

    void Empty(INT Slack = 0);
};

#endif // GAME_WORLD_FCITYSECTIONGOALS_H
