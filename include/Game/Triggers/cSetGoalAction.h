#ifndef GAME_TRIGGERS_CSETGOALACTION_H
#define GAME_TRIGGERS_CSETGOALACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set goal [String] to [Enum:eGoalState]".
class cSetGoalAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetGoalActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETGOALACTION_H
