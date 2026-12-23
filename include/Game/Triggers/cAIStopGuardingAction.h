#ifndef GAME_TRIGGERS_CAISTOPGUARDINGACTION_H
#define GAME_TRIGGERS_CAISTOPGUARDINGACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI stops guarding and returns to its routine.
class cAIStopGuardingAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStopGuarding, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStopGuardingActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTOPGUARDINGACTION_H
