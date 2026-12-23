#ifndef GAME_TRIGGERS_CSETPHYSICSKEYFRAMEDACTION_H
#define GAME_TRIGGERS_CSETPHYSICSKEYFRAMEDACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set physics keyframed state on actor(s) at end of [LinkFlavor] to [Bool]".
class cSetPhysicsKeyframedAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetPhysicsKeyframedActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETPHYSICSKEYFRAMEDACTION_H
