#include "Game/Core/Memory.h"
#include "Game/Triggers/cDeleteLinkedObjectsAction.h"

// FUNCTION: 0x10A95E10 ??0cDeleteLinkedObjectsAction@@QAE@XZ

// FUNCTION: 0x10A95E20
int cDeleteLinkedObjectsAction::GetKind()
{
    return ACTION_DeleteLinkedObjects;
}

// FUNCTION: 0x10A96020
cTriggerAction* cDeleteLinkedObjectsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cDeleteLinkedObjectsAction;
    LeaveMemoryScope();
    return Action;
}
