#include "Game/Triggers/cImpartImpulseAction.h"
#include "Game/Triggers/cImpartPhysicsImpulseAction.h"
#include "Game/Triggers/cSetAngularVelocityAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10AA1160
cTriggerAction* cImpartImpulseActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cImpartImpulseAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA1440
cTriggerAction* cImpartPhysicsImpulseActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cImpartPhysicsImpulseAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA17D0
cTriggerAction* cSetAngularVelocityActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cSetAngularVelocityAction;
    LeaveMemoryScope();
    return Action;
}
