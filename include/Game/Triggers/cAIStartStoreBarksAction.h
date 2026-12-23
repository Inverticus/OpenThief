#ifndef GAME_TRIGGERS_CAISTARTSTOREBARKSACTION_H
#define GAME_TRIGGERS_CAISTARTSTOREBARKSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Get AI attached via [LinkFlavor] to start issuing store barks"
class cAIStartStoreBarksAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStartStoreBarks, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStartStoreBarksActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTARTSTOREBARKSACTION_H
