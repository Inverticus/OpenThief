#ifndef GAME_TRIGGERS_CAISTARTFENCEBARKSACTION_H
#define GAME_TRIGGERS_CAISTARTFENCEBARKSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Get AI attached via [LinkFlavor] to start issuing fence barks": it greets the player as a fence.
class cAIStartFenceBarksAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStartFenceBarks, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStartFenceBarksActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTARTFENCEBARKSACTION_H
