#include "Game/Core/Memory.h"
#include "Game/Triggers/cStartMatineeAction.h"

// FUNCTION: 0x10A925C0
int cStartMatineeAction::GetKind()
{
    return ACTION_StartMatinee;
}

// FUNCTION: 0x10A928C0 ??0cStartMatineeAction@@QAE@XZ

// FUNCTION: 0x10A92920
cTriggerAction* cStartMatineeActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cStartMatineeAction;
    LeaveMemoryScope();
    return Action;
}
