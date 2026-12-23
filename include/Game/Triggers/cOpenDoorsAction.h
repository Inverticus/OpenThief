#ifndef GAME_TRIGGERS_COPENDOORSACTION_H
#define GAME_TRIGGERS_COPENDOORSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Open any doors at the end of [LinkFlavor]."
class cOpenDoorsAction : public cTriggerAction
{
public:
    cOpenDoorsAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cOpenDoorsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_COPENDOORSACTION_H
