#include "Game/Core/Memory.h"
#include "Game/Triggers/cRemoveFromPhysicsAction.h"

// FUNCTION: 0x10A95E50 ??0cRemoveFromPhysicsAction@@QAE@XZ

// FUNCTION: 0x10A95E60
int cRemoveFromPhysicsAction::GetKind()
{
    return ACTION_RemoveFromPhysics;
}

// FUNCTION: 0x10A960C0
cTriggerAction* cRemoveFromPhysicsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cRemoveFromPhysicsAction;
    LeaveMemoryScope();
    return Action;
}
