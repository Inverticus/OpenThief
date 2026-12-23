#include "Game/Core/Memory.h"
#include "Game/Triggers/cDestroyLinksAction.h"

// FUNCTION: 0x10A95DB0 ??0cDestroyLinksAction@@QAE@XZ

// FUNCTION: 0x10A95DC0
int cDestroyLinksAction::GetKind()
{
    return ACTION_DestroyLinks;
}

// FUNCTION: 0x10A95F30
cTriggerAction* cDestroyLinksActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cDestroyLinksAction;
    LeaveMemoryScope();
    return Action;
}
