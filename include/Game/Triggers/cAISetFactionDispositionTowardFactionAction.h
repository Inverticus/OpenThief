#ifndef GAME_TRIGGERS_CAISETFACTIONDISPOSITIONTOWARDFACTIONACTION_H
#define GAME_TRIGGERS_CAISETFACTIONDISPOSITIONTOWARDFACTIONACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// All AIs of the faction with GUID [Int] get the disposition [Enum] toward the faction with GUID [Int].
class cAISetFactionDispositionTowardFactionAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AISetFactionDispositionTowardFaction, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAISetFactionDispositionTowardFactionActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISETFACTIONDISPOSITIONTOWARDFACTIONACTION_H
