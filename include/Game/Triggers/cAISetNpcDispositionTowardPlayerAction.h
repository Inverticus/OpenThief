#ifndef GAME_TRIGGERS_CAISETNPCDISPOSITIONTOWARDPLAYERACTION_H
#define GAME_TRIGGERS_CAISETNPCDISPOSITIONTOWARDPLAYERACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI's disposition toward the player becomes [Enum].
class cAISetNpcDispositionTowardPlayerAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AISetNpcDispositionTowardPlayer, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAISetNpcDispositionTowardPlayerActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISETNPCDISPOSITIONTOWARDPLAYERACTION_H
