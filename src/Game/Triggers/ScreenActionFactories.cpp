#include "Game/Triggers/cSetFogColorAction.h"
#include "Game/Triggers/cSetFogRangeAction.h"
#include "Game/Triggers/cSetWindowTextAction.h"
#include "Game/Triggers/cSetWorldRenderEnabledAction.h"
#include "Game/Triggers/cShiftScreenColorAction.h"
#include "Game/Triggers/cStopTintingScreenAction.h"
#include "Game/Triggers/cTintScreenAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10AA26C0
cTriggerAction* cSetWindowTextActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetWindowTextAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA2B10
cTriggerAction* cTintScreenActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cTintScreenAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA2B60
cTriggerAction* cStopTintingScreenActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cStopTintingScreenAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA2BB0
cTriggerAction* cSetWorldRenderEnabledActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetWorldRenderEnabledAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA2C00
cTriggerAction* cShiftScreenColorActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cShiftScreenColorAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA2C90
cTriggerAction* cSetFogColorActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetFogColorAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA2CE0
cTriggerAction* cSetFogRangeActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetFogRangeAction;
    LeaveMemoryScope();
    return Action;
}
