#include "Game/Triggers/cTeleportLinkedAction.h"

#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10AA1A60
cTeleportLinkedAction::cTeleportLinkedAction() throw()
{
}

// FUNCTION: 0x10AA1A70
int cTeleportLinkedAction::GetKind()
{
    return ACTION_TeleportLinked;
}
