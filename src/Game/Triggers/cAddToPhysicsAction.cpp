#include "Game/Core/Memory.h"
#include "Game/Triggers/cAddToPhysicsAction.h"

// FUNCTION: 0x10A95E30 ??0cAddToPhysicsAction@@QAE@XZ

// FUNCTION: 0x10A95E40
int cAddToPhysicsAction::GetKind()
{
    return ACTION_AddToPhysics;
}

// FUNCTION: 0x10A96070
cTriggerAction* cAddToPhysicsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cAddToPhysicsAction;
    LeaveMemoryScope();
    return Action;
}
