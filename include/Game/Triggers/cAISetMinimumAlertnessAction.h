#ifndef GAME_TRIGGERS_CAISETMINIMUMALERTNESSACTION_H
#define GAME_TRIGGERS_CAISETMINIMUMALERTNESSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI's alertness does not fall below [Float].
class cAISetMinimumAlertnessAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AISetMinimumAlertness, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAISetMinimumAlertnessActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISETMINIMUMALERTNESSACTION_H
