#include "Game/Triggers/cStartAnimationAction.h"
#include "Game/Triggers/cStartBoneControlAction.h"
#include "Game/Triggers/cStopAnimationAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10AA07A0
cTriggerAction* cStartBoneControlActionFactory::Create()
{
    return GAME_NEW cStartBoneControlAction;
}

// FUNCTION: 0x10AA0EC0
cTriggerAction* cStopAnimationActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cStopAnimationAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA0F60
cTriggerAction* cStartAnimationActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cStartAnimationAction;
    LeaveMemoryScope();
    return Action;
}
