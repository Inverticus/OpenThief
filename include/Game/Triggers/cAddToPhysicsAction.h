#ifndef GAME_TRIGGERS_CADDTOPHYSICSACTION_H
#define GAME_TRIGGERS_CADDTOPHYSICSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Add actor(s) at end of [LinkFlavor] to physics".
class cAddToPhysicsAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAddToPhysicsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CADDTOPHYSICSACTION_H
