#include "Game/Core/Memory.h"
#include "Game/Triggers/cAddGoalAction.h"

// FUNCTION: 0x10A93370 ??0cAddGoalAction@@QAE@XZ

// FUNCTION: 0x10A93380
int cAddGoalAction::GetKind()
{
    return ACTION_AddGoal;
}

// FUNCTION: 0x10A93570
cTriggerAction* cAddGoalActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cAddGoalAction;
    LeaveMemoryScope();
    return Action;
}
