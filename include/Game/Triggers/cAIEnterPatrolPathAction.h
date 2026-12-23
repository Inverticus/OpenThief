#ifndef GAME_TRIGGERS_CAIENTERPATROLPATHACTION_H
#define GAME_TRIGGERS_CAIENTERPATROLPATHACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI patrols from the path point that a link named [String] leads to.
class cAIEnterPatrolPathAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIEnterPatrolPath, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIEnterPatrolPathActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIENTERPATROLPATHACTION_H
