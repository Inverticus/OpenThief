#include "Game/Triggers/cQueueConversationAction.h"

#include "Game/Conversation/ConversationPlayers.h"
#include "Game/Conversation/cConversationManager.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerStringParam.h"

// FUNCTION: 0x10AA0A20
int cQueueConversationAction::GetKind()
{
    return ACTION_QueueConversation;
}

// FUNCTION: 0x10AA0A30
int cQueueConversationAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                      cTriggerParameters* Parameters)
{
    cConversation* Conversation = GConversationManager->FindByName(Parameters->GetString(0));
    if (Conversation)
    {
        char Alongside = Conversation->FUN_10a81fc0();
        if (Alongside)
        {
            if (!IsConversationPlaying(Conversation))
                PlayOnOwnPlayer(Conversation);
        }
        else
            QueueConversation(Conversation);
    }
    return 1;
}

// FUNCTION: 0x10AA0B50
cQueueConversationAction::cQueueConversationAction() throw()
{
}
