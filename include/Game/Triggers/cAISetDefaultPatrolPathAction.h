#ifndef GAME_TRIGGERS_CAISETDEFAULTPATROLPATHACTION_H
#define GAME_TRIGGERS_CAISETDEFAULTPATROLPATHACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI patrols from the path point that a link named [String] leads to when nothing else happens.
class cAISetDefaultPatrolPathAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AISetDefaultPatrolPath, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAISetDefaultPatrolPathActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISETDEFAULTPATROLPATHACTION_H
