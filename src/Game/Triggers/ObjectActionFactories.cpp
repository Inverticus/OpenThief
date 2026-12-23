#include "Game/Triggers/cApplyHealthAction.h"
#include "Game/Triggers/cApplyStimulusAction.h"
#include "Game/Triggers/cChangeSkinAction.h"
#include "Game/Triggers/cDestroyPuddleAction.h"
#include "Game/Triggers/cFrobLinkedAction.h"
#include "Game/Triggers/cResetEmittersAction.h"
#include "Game/Triggers/cSetHealthStateAction.h"
#include "Game/Triggers/cSetStimulusApplicationAction.h"
#include "Game/Triggers/cStartRotatingAction.h"
#include "Game/Triggers/cStopRotatingAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10A9CDE0
cTriggerAction* cStopRotatingActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cStopRotatingAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9CE30
cTriggerAction* cStartRotatingActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cStartRotatingAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9F8A0
cTriggerAction* cSetStimulusApplicationActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetStimulusApplicationAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9F8F0
cTriggerAction* cApplyStimulusActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cApplyStimulusAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9FFB0
cTriggerAction* cFrobLinkedActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cFrobLinkedAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA0240
cTriggerAction* cSetHealthStateActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetHealthStateAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA0290
cTriggerAction* cApplyHealthActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cApplyHealthAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA2420
cTriggerAction* cResetEmittersActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cResetEmittersAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA2650
cTriggerAction* cChangeSkinActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cChangeSkinAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA3580
cTriggerAction* cDestroyPuddleActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cDestroyPuddleAction;
    LeaveMemoryScope();
    return Action;
}
