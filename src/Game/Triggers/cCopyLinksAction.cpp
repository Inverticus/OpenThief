#include "Game/Core/Memory.h"
#include "Game/Triggers/cCopyLinksAction.h"

// FUNCTION: 0x10A95E90 ??0cCopyLinksAction@@QAE@XZ

// FUNCTION: 0x10A95EA0
int cCopyLinksAction::GetKind()
{
    return ACTION_CopyLinks;
}

// FUNCTION: 0x10A96160
cTriggerAction* cCopyLinksActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cCopyLinksAction;
    LeaveMemoryScope();
    return Action;
}
