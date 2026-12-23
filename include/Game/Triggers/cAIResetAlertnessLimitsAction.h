#ifndef GAME_TRIGGERS_CAIRESETALERTNESSLIMITSACTION_H
#define GAME_TRIGGERS_CAIRESETALERTNESSLIMITSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// Takes back what the two actions above have set.
class cAIResetAlertnessLimitsAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIResetAlertnessLimits, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIResetAlertnessLimitsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIRESETALERTNESSLIMITSACTION_H
