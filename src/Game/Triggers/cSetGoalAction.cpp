#include "Game/Core/Memory.h"
#include "Game/Triggers/cSetGoalAction.h"

// FUNCTION: 0x10A93500 ??0cSetGoalAction@@QAE@XZ

// FUNCTION: 0x10A93510
int cSetGoalAction::GetKind()
{
    return ACTION_SetGoal;
}

// FUNCTION: 0x10A93870
cTriggerAction* cSetGoalActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetGoalAction;
    LeaveMemoryScope();
    return Action;
}
