#include "Game/Triggers/cResumeConversationAction.h"

#include "Game/Conversation/ConversationPlayers.h"
#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10AA0AB0
cResumeConversationAction::cResumeConversationAction() throw()
{
}

// FUNCTION: 0x10AA0AC0
int cResumeConversationAction::GetKind()
{
    return ACTION_ResumeConversation;
}

// FUNCTION: 0x10AA0AD0
int cResumeConversationAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                       cTriggerParameters* Parameters)
{
    if (GetConversationPlayer()->IsPlaying())
        GetConversationPlayer()->Virtual10();   // stops waiting
    return 1;
}
