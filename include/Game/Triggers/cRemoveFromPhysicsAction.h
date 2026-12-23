#ifndef GAME_TRIGGERS_CREMOVEFROMPHYSICSACTION_H
#define GAME_TRIGGERS_CREMOVEFROMPHYSICSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Remove actor(s) at end of [LinkFlavor] from physics".
class cRemoveFromPhysicsAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cRemoveFromPhysicsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CREMOVEFROMPHYSICSACTION_H
