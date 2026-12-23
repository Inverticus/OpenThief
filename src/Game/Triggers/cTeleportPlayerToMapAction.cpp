#include "Game/Triggers/cTeleportPlayerToMapAction.h"

#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10AA1A80
cTeleportPlayerToMapAction::cTeleportPlayerToMapAction() throw()
{
}

// FUNCTION: 0x10AA1A90
int cTeleportPlayerToMapAction::GetKind()
{
    return ACTION_TeleportPlayerToMap;
}
