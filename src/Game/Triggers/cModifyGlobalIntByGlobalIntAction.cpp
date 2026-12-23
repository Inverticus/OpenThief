#include "Game/Core/Memory.h"
#include "Game/Triggers/cModifyGlobalIntByGlobalIntAction.h"

// FUNCTION: 0x10A94C00 ??0cModifyGlobalIntByGlobalIntAction@@QAE@XZ

// FUNCTION: 0x10A950F0
cTriggerAction* cModifyGlobalIntByGlobalIntActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cModifyGlobalIntByGlobalIntAction;
    LeaveMemoryScope();
    return Action;
}
