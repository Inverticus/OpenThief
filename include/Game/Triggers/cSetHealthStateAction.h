#ifndef GAME_TRIGGERS_CSETHEALTHSTATEACTION_H
#define GAME_TRIGGERS_CSETHEALTHSTATEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Change the health state property on all linked object(s) [LinkFlavor] to [Enum:eHealthState]."
class cSetHealthStateAction : public cTriggerAction
{
public:
    cSetHealthStateAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetHealthStateActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETHEALTHSTATEACTION_H
