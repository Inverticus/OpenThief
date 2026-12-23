#ifndef GAME_TRIGGERS_CAIADDALERTNESSACTION_H
#define GAME_TRIGGERS_CAIADDALERTNESSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// Adds [Float] (out of 100) to the AI's alertness; it may be negative.
class cAIAddAlertnessAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIAddAlertness, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIAddAlertnessActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIADDALERTNESSACTION_H
