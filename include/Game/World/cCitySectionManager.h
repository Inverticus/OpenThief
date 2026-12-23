#ifndef GAME_WORLD_CCITYSECTIONMANAGER_H
#define GAME_WORLD_CCITYSECTIONMANAGER_H

#include "Engine/EngineClasses.h"

// The sections of the city between the missions. Each keeps goals of its own, all in the player pawn.
class cCitySectionManager
{
public:
    bool IsCitySection();               // the level being played
    bool GetSectionName(FName* Name);   // false without a level

    FsCitySectionGoal* FindGoal(FName GoalName);
    TArray<FsCitySectionGoal>* GetGoals();
    void SetGoalState(FName GoalName, BYTE State);
};

cCitySectionManager* GetCitySectionManager();

#endif // GAME_WORLD_CCITYSECTIONMANAGER_H
