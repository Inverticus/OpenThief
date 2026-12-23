#include "Game/Triggers/cCloseDoorsAction.h"
#include "Game/Triggers/cOpenDoorsAction.h"
#include "Game/Triggers/cPropagateDoorStateAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10B8F720
cTriggerAction* cOpenDoorsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cOpenDoorsAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B8F770
cTriggerAction* cCloseDoorsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cCloseDoorsAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10B8F7C0
cTriggerAction* cPropagateDoorStateActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cPropagateDoorStateAction;
    LeaveMemoryScope();
    return Action;
}
