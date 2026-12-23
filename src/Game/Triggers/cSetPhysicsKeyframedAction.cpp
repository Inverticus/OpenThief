#include "Game/Core/Memory.h"
#include "Game/Triggers/cSetPhysicsKeyframedAction.h"

// FUNCTION: 0x10A95E70 ??0cSetPhysicsKeyframedAction@@QAE@XZ

// FUNCTION: 0x10A95E80
int cSetPhysicsKeyframedAction::GetKind()
{
    return ACTION_SetPhysicsKeyframed;
}

// FUNCTION: 0x10A96110
cTriggerAction* cSetPhysicsKeyframedActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetPhysicsKeyframedAction;
    LeaveMemoryScope();
    return Action;
}
