#ifndef GAME_TRIGGERS_CWAKEPLAYERACTION_H
#define GAME_TRIGGERS_CWAKEPLAYERACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Wake the player at location [Int]": he gets up where two WakeupCameraPoints with that number are.
class cWakePlayerAction : public cTriggerAction
{
public:
    cWakePlayerAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cWakePlayerActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CWAKEPLAYERACTION_H
