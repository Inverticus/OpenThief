#ifndef GAME_TRIGGERS_CRESUMECONVERSATIONCAMERAACTION_H
#define GAME_TRIGGERS_CRESUMECONVERSATIONCAMERAACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Resume conversation camera control."
class cResumeConversationCameraAction : public cTriggerAction
{
public:
    cResumeConversationCameraAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cResumeConversationCameraActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CRESUMECONVERSATIONCAMERAACTION_H
