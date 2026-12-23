#include "Game/Core/Memory.h"
#include "Game/Triggers/cModifyGlobalIntAction.h"

// FUNCTION: 0x10A94B70 ??0cModifyGlobalIntAction@@QAE@XZ

// FUNCTION: 0x10A94B80
int cModifyGlobalIntAction::GetKind()
{
    return ACTION_ModifyGlobalInt;
}

// FUNCTION: 0x10A950A0
cTriggerAction* cModifyGlobalIntActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cModifyGlobalIntAction;
    LeaveMemoryScope();
    return Action;
}
