#include "Game/Core/Memory.h"
#include "Game/Triggers/cSetGlobalIntRandomAction.h"

// FUNCTION: 0x10A93DB0 ??0cSetGlobalIntRandomAction@@QAE@XZ

// FUNCTION: 0x10A93DC0
int cSetGlobalIntRandomAction::GetKind()
{
    return ACTION_SetGlobalIntRandom;
}

// FUNCTION: 0x10A93E90
cTriggerAction* cSetGlobalIntRandomActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetGlobalIntRandomAction;
    LeaveMemoryScope();
    return Action;
}
