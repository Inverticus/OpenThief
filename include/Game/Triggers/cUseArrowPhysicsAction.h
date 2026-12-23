#ifndef GAME_TRIGGERS_CUSEARROWPHYSICSACTION_H
#define GAME_TRIGGERS_CUSEARROWPHYSICSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Switch my objects to use arrow physics.": the script's actor flies like an arrow from now on.
class cUseArrowPhysicsAction : public cTriggerAction
{
public:
    cUseArrowPhysicsAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cUseArrowPhysicsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CUSEARROWPHYSICSACTION_H
