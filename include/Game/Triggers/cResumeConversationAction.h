#ifndef GAME_TRIGGERS_CRESUMECONVERSATIONACTION_H
#define GAME_TRIGGERS_CRESUMECONVERSATIONACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Resume paused conversation."
class cResumeConversationAction : public cTriggerAction
{
public:
    cResumeConversationAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cResumeConversationActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CRESUMECONVERSATIONACTION_H
