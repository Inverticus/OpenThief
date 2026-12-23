#ifndef GAME_TRIGGERS_CRESTARTSCRIPTACTION_H
#define GAME_TRIGGERS_CRESTARTSCRIPTACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Start over, looping infinitely until my owner is destroyed."
class cRestartScriptAction : public cTriggerAction
{
public:
    cRestartScriptAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cRestartScriptActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CRESTARTSCRIPTACTION_H
