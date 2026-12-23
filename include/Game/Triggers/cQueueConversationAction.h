#ifndef GAME_TRIGGERS_CQUEUECONVERSATIONACTION_H
#define GAME_TRIGGERS_CQUEUECONVERSATIONACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Queue conversation [String] to play."
class cQueueConversationAction : public cTriggerAction
{
public:
    cQueueConversationAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cQueueConversationActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CQUEUECONVERSATIONACTION_H
