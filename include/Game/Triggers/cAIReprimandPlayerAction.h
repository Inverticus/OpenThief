#ifndef GAME_TRIGGERS_CAIREPRIMANDPLAYERACTION_H
#define GAME_TRIGGERS_CAIREPRIMANDPLAYERACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Reprimand: AI attached via [LinkFlavor] will issue a [Enum:WarnReason] type reprimand to the
// player."
class cAIReprimandPlayerAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIReprimandPlayer, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIReprimandPlayerActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIREPRIMANDPLAYERACTION_H
