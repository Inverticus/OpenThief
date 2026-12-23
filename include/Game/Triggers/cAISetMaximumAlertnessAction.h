#ifndef GAME_TRIGGERS_CAISETMAXIMUMALERTNESSACTION_H
#define GAME_TRIGGERS_CAISETMAXIMUMALERTNESSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI's alertness does not rise above [Float].
class cAISetMaximumAlertnessAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AISetMaximumAlertness, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAISetMaximumAlertnessActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISETMAXIMUMALERTNESSACTION_H
