#ifndef GAME_TRIGGERS_CCLOSEDOORSACTION_H
#define GAME_TRIGGERS_CCLOSEDOORSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Close any doors at the end of [LinkFlavor]."
class cCloseDoorsAction : public cTriggerAction
{
public:
    cCloseDoorsAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cCloseDoorsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CCLOSEDOORSACTION_H
