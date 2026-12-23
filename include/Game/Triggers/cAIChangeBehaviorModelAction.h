#ifndef GAME_TRIGGERS_CAICHANGEBEHAVIORMODELACTION_H
#define GAME_TRIGGERS_CAICHANGEBEHAVIORMODELACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// Changes the AI's behavior model to [AIBehaviorModel].
class cAIChangeBehaviorModelAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIChangeBehaviorModel, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIChangeBehaviorModelActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAICHANGEBEHAVIORMODELACTION_H
