#ifndef GAME_TRIGGERS_CAISTOPPATROLLINGACTION_H
#define GAME_TRIGGERS_CAISTOPPATROLLINGACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Patrol: Stop all linked AI(s) [LinkFlavor] patrolling"
class cAIStopPatrollingAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStopPatrolling, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStopPatrollingActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTOPPATROLLINGACTION_H
