#include "Game/Core/Memory.h"
#include "Game/Triggers/cDestroyLinkedObjectsAction.h"

// FUNCTION: 0x10A95D80
int cDestroyLinkedObjectsAction::GetKind()
{
    return ACTION_DestroyLinkedObjects;
}

// FUNCTION: 0x10A95ED0 ??0cDestroyLinkedObjectsAction@@QAE@XZ

// FUNCTION: 0x10A96390
cTriggerAction* cDestroyLinkedObjectsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cDestroyLinkedObjectsAction;
    LeaveMemoryScope();
    return Action;
}
