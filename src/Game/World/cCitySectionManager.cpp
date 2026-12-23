#include "Game/World/cCitySectionManager.h"

#include "Game/Core/Memory.h"
#include "Game/Core/cGameSystems.h"
#include "Game/World/LevelExtra.h"

static cCitySectionManager* GCitySectionManager; // 0x10F3A3FC

// FUNCTION: 0x10ABF0D0
cCitySectionManager* GetCitySectionManager()
{
    if (!GCitySectionManager)
        GCitySectionManager = GAME_NEW cCitySectionManager;
    return GCitySectionManager;
}

// FUNCTION: 0x10ABF100
bool cCitySectionManager::IsCitySection()
{
    UGameEngine* Engine = GetGameEngine();
    if (Engine && Engine->GLevel && Engine->GLevel->GetLevelInfo())
        return Engine->GLevel->GetLevelInfo()->bIsCitySection == 1;
    return false;
}

// FUNCTION: 0x10ABF150
bool cCitySectionManager::GetSectionName(FName* Name)
{
    UGameEngine* Engine = GetGameEngine();
    if (Engine && Engine->GLevel && Engine->GLevel->GetLevelInfo())
    {
        *Name = FName(*Engine->GLevel->GetLevelInfo()->CitySectionName);
        return true;
    }
    return false;
}

// FUNCTION: 0x10ABF1B0
FsCitySectionGoal* cCitySectionManager::FindGoal(FName GoalName)
{
    APlayerPawn* Pawn = GEngineSystems->m_PlayerPawn;
    for (int i = 0; i < Pawn->CitySectionGoals.Num(); i++)
    {
        if (GoalName == Pawn->CitySectionGoals(i).goal.GoalName)
            return &Pawn->CitySectionGoals(i);
    }
    return 0;
}

// FUNCTION: 0x10ABF1F0
TArray<FsCitySectionGoal>* cCitySectionManager::GetGoals()
{
    return &GEngineSystems->m_PlayerPawn->CitySectionGoals;
}

// FUNCTION: 0x10ABF200
void cCitySectionManager::SetGoalState(FName GoalName, BYTE State)
{
    FindGoal(GoalName)->goal.GoalState = State;
}
