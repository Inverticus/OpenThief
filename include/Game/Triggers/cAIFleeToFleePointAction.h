#ifndef GAME_TRIGGERS_CAIFLEETOFLEEPOINTACTION_H
#define GAME_TRIGGERS_CAIFLEETOFLEEPOINTACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Flee: Flee to FleePoint pointed to by a TriggerLink named [String]"
class cAIFleeToFleePointAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIFleeToFleePoint, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIFleeToFleePointActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIFLEETOFLEEPOINTACTION_H
