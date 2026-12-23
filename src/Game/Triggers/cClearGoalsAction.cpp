#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Triggers/cClearGoalsAction.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/FGoals.h"

// FUNCTION: 0x10A93350 ??0cClearGoalsAction@@QAE@XZ

// FUNCTION: 0x10A93360
int cClearGoalsAction::GetKind()
{
    return ACTION_ClearGoals;
}

// FUNCTION: 0x10A93520
cTriggerAction* cClearGoalsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cClearGoalsAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A939B0
int cClearGoalsAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    if (GEngineSystems && GEngineSystems->m_PlayerPawn)
    {
        APlayerPawn* Pawn = CastToPlayerPawn(GEngineSystems->m_PlayerPawn);
        if (Pawn)
            ((FGoals&)Pawn->Goals).Empty();
    }
    return 1;
}
