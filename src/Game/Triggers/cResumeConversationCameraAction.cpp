#include "Game/Triggers/cResumeConversationCameraAction.h"

#include "Game/Conversation/ConversationPlayers.h"
#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10AA0B00
cResumeConversationCameraAction::cResumeConversationCameraAction() throw()
{
}

// FUNCTION: 0x10AA0B10
int cResumeConversationCameraAction::GetKind()
{
    return ACTION_ResumeConversationCamera;
}

// FUNCTION: 0x10AA0B20
int cResumeConversationCameraAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                             cTriggerParameters* Parameters)
{
    if (GetConversationPlayer()->IsPlaying())
        GetConversationPlayer()->TakeCamera();
    return 1;
}
