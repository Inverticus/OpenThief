#ifndef GAME_TRIGGERS_CAIGUARDPLAYERACTION_H
#define GAME_TRIGGERS_CAIGUARDPLAYERACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI begins to guard the player.
class cAIGuardPlayerAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIGuardPlayer, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIGuardPlayerActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIGUARDPLAYERACTION_H
