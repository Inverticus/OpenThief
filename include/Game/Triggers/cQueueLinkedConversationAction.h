#ifndef GAME_TRIGGERS_CQUEUELINKEDCONVERSATIONACTION_H
#define GAME_TRIGGERS_CQUEUELINKEDCONVERSATIONACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Queue first conversation on linked object(s) [LinkFlavor] to play."
class cQueueLinkedConversationAction : public cTriggerAction
{
public:
    cQueueLinkedConversationAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cQueueLinkedConversationActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CQUEUELINKEDCONVERSATIONACTION_H
