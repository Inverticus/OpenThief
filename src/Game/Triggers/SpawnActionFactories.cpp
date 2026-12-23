#include "Game/Triggers/cMakeRigidAttachmentAction.h"
#include "Game/Triggers/cSpawnAndAttachAction.h"
#include "Game/Triggers/cSpawnAndLinkAction.h"
#include "Game/Triggers/cSpawnAtHardPointAction.h"
#include "Game/Triggers/cSpawnAtLinkedAction.h"
#include "Game/Triggers/cSpawnAtMyLocationAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10A9E670
cTriggerAction* cSpawnAtHardPointActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSpawnAtHardPointAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9E6C0
cTriggerAction* cSpawnAndAttachActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSpawnAndAttachAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9E710
cTriggerAction* cMakeRigidAttachmentActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cMakeRigidAttachmentAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9E760
cTriggerAction* cSpawnAndLinkActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSpawnAndLinkAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9E7B0
cTriggerAction* cSpawnAtMyLocationActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSpawnAtMyLocationAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10A9E800
cTriggerAction* cSpawnAtLinkedActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSpawnAtLinkedAction;
    LeaveMemoryScope();
    return Action;
}
