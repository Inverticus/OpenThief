#include "Game/Core/Memory.h"
#include "Game/Triggers/cStopMatineeAction.h"

// FUNCTION: 0x10A92670 ??0cStopMatineeAction@@QAE@XZ

// FUNCTION: 0x10A928D0
cTriggerAction* cStopMatineeActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cStopMatineeAction;
    LeaveMemoryScope();
    return Action;
}
