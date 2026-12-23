#include "Game/Core/Memory.h"
#include "Game/Triggers/cGlobalIntOperationAction.h"

// FUNCTION: 0x10A94C90 ??0cGlobalIntOperationAction@@QAE@XZ

// FUNCTION: 0x10A94CA0
int cGlobalIntOperationAction::GetKind()
{
    return ACTION_GlobalIntOperation;
}

// FUNCTION: 0x10A95190
cTriggerAction* cGlobalIntOperationActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cGlobalIntOperationAction;
    LeaveMemoryScope();
    return Action;
}
