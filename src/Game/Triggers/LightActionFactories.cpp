#include "Game/Triggers/cAnalogFlickerLightsAction.h"
#include "Game/Triggers/cFadeInLightsAction.h"
#include "Game/Triggers/cFadeOutLightsAction.h"
#include "Game/Triggers/cFlashLightsAction.h"
#include "Game/Triggers/cFlickerLightsAction.h"
#include "Game/Triggers/cModulateLightsAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10A9D3D0
cTriggerAction* cFadeInLightsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cFadeInLightsAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9D420
cTriggerAction* cFlashLightsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cFlashLightsAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9D470
cTriggerAction* cModulateLightsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cModulateLightsAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9D4C0
cTriggerAction* cFlickerLightsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cFlickerLightsAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9D510
cTriggerAction* cAnalogFlickerLightsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cAnalogFlickerLightsAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9D560
cTriggerAction* cFadeOutLightsActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cFadeOutLightsAction;
    LeaveMemoryScope();
    return Action;
}
