#include "Game/Triggers/cSetTravelEnabledAction.h"
#include "Game/Triggers/cTeleportLinkedAction.h"
#include "Game/Triggers/cTeleportPlayerAction.h"
#include "Game/Triggers/cTeleportPlayerToMapAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10AA1B10
cTriggerAction* cTeleportLinkedActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cTeleportLinkedAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA1B60
cTriggerAction* cTeleportPlayerToMapActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cTeleportPlayerToMapAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA1BB0
cTriggerAction* cSetTravelEnabledActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetTravelEnabledAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA1C00
cTriggerAction* cTeleportPlayerActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cTeleportPlayerAction;
    LeaveMemoryScope();
    return Action;
}
