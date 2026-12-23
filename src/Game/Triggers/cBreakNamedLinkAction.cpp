#include "Game/Core/Memory.h"
#include "Game/Triggers/cBreakNamedLinkAction.h"

// FUNCTION: 0x10A95DD0 ??0cBreakNamedLinkAction@@QAE@XZ

// FUNCTION: 0x10A95DE0
int cBreakNamedLinkAction::GetKind()
{
    return ACTION_BreakNamedLink;
}

// FUNCTION: 0x10A95F80
cTriggerAction* cBreakNamedLinkActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cBreakNamedLinkAction;
    LeaveMemoryScope();
    return Action;
}
