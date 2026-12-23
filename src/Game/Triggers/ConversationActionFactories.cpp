#include "Game/Triggers/cQueueConversationAction.h"
#include "Game/Triggers/cQueueLinkedConversationAction.h"
#include "Game/Triggers/cResumeConversationAction.h"
#include "Game/Triggers/cResumeConversationCameraAction.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10AA0B60
cTriggerAction* cQueueLinkedConversationActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cQueueLinkedConversationAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA0BB0
cTriggerAction* cResumeConversationActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cResumeConversationAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA0C00
cTriggerAction* cResumeConversationCameraActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cResumeConversationCameraAction;
    LeaveMemoryScope();
    return Action;
}

// FUNCTION: 0x10AA0C50
cTriggerAction* cQueueConversationActionFactory::Create()
{
    EnterMemoryScope();
    cTriggerAction* Action = GAME_NEW cQueueConversationAction;
    LeaveMemoryScope();
    return Action;
}
