#include "Game/Core/Memory.h"
#include "Game/Triggers/cPropagateMessageAction.h"

// FUNCTION: 0x10A90DB0
int cPropagateMessageAction::GetKind()
{
    return ACTION_PropagateMessage;
}

// FUNCTION: 0x10A90DD0 ??0cPropagateMessageAction@@QAE@XZ

// FUNCTION: 0x10A90DE0
cTriggerAction* cPropagateMessageActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cPropagateMessageAction;
    LeaveMemoryScope();
    return Action;
}
