#ifndef GAME_TRIGGERS_CFROBLINKEDACTION_H
#define GAME_TRIGGERS_CFROBLINKEDACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Cause an event as if object [LinkFlavor] had frobbed object(s) [LinkFlavor]."
class cFrobLinkedAction : public cTriggerAction
{
public:
    cFrobLinkedAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cFrobLinkedActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CFROBLINKEDACTION_H
