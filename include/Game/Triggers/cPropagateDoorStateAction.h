#ifndef GAME_TRIGGERS_CPROPAGATEDOORSTATEACTION_H
#define GAME_TRIGGERS_CPROPAGATEDOORSTATEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Propagate [DoorState] to linked objects."
class cPropagateDoorStateAction : public cTriggerAction
{
public:
    cPropagateDoorStateAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cPropagateDoorStateActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CPROPAGATEDOORSTATEACTION_H
