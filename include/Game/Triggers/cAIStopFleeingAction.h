#ifndef GAME_TRIGGERS_CAISTOPFLEEINGACTION_H
#define GAME_TRIGGERS_CAISTOPFLEEINGACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Flee: Stop fleeing"
class cAIStopFleeingAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStopFleeing, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStopFleeingActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTOPFLEEINGACTION_H
