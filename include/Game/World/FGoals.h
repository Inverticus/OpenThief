#ifndef GAME_WORLD_FGOALS_H
#define GAME_WORLD_FGOALS_H

#include "Engine/EngineClasses.h"
#include "Game/Core/FNamedArray.h"

// TArray<FsGoal>: APlayerPawn::Goals.
class FGoals : public FNamedArray
{
public:
    void Empty(INT Slack = 0);
};

#endif // GAME_WORLD_FGOALS_H
