#ifndef GAME_TRIGGERS_CAISETNPCDISPOSITIONTOWARDFACTIONACTION_H
#define GAME_TRIGGERS_CAISETNPCDISPOSITIONTOWARDFACTIONACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI's disposition toward the faction with GUID [Int] becomes [Enum].
class cAISetNpcDispositionTowardFactionAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AISetNpcDispositionTowardFaction, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAISetNpcDispositionTowardFactionActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISETNPCDISPOSITIONTOWARDFACTIONACTION_H
