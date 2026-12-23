#include "Game/Triggers/cAlterPropertyAction.h"
#include "Game/Triggers/cSetPropertyAction.h"
#include "Game/Triggers/cSetPropertyOverTimeAction.h"
#include "Game/Triggers/cTogglePropertyAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10A99650
cTriggerAction* cAlterPropertyActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cAlterPropertyAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A996A0
cTriggerAction* cSetPropertyOverTimeActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetPropertyOverTimeAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A99C90
cTriggerAction* cSetPropertyActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetPropertyAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9C730
cTriggerAction* cTogglePropertyActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cTogglePropertyAction;
    LeaveMemoryScope();
    return Action;
}
