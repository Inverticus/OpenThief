#include "Game/Core/Memory.h"
#include "Game/Triggers/cRemoveLinksOfGroupAction.h"

// FUNCTION: 0x10A95EB0 ??0cRemoveLinksOfGroupAction@@QAE@XZ

// FUNCTION: 0x10A95EC0
int cRemoveLinksOfGroupAction::GetKind()
{
    return ACTION_RemoveLinksOfGroup;
}

// FUNCTION: 0x10A961B0
cTriggerAction* cRemoveLinksOfGroupActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cRemoveLinksOfGroupAction;
    LeaveMemoryScope();
    return Action;
}
