#include "Game/Core/Memory.h"
#include "Game/Triggers/cSetFlagAction.h"

// FUNCTION: 0x10A943D0 ??0cSetFlagAction@@QAE@XZ

// FUNCTION: 0x10A94510
cTriggerAction* cSetFlagActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetFlagAction;
    LeaveMemoryScope();
    return Action;
}
