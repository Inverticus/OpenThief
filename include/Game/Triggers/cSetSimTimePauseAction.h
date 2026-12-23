#ifndef GAME_TRIGGERS_CSETSIMTIMEPAUSEACTION_H
#define GAME_TRIGGERS_CSETSIMTIMEPAUSEACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set simtime pause to [Bool]": pauses the world, or goes on.
class cSetSimTimePauseAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetSimTimePauseActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETSIMTIMEPAUSEACTION_H
