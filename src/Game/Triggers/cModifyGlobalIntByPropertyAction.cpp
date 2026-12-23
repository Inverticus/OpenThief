#include "Game/Core/Memory.h"
#include "Game/Triggers/cModifyGlobalIntByPropertyAction.h"

// FUNCTION: 0x10A94C80 ??0cModifyGlobalIntByPropertyAction@@QAE@XZ

// FUNCTION: 0x10A95140
cTriggerAction* cModifyGlobalIntByPropertyActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cModifyGlobalIntByPropertyAction;
    LeaveMemoryScope();
    return Action;
}
