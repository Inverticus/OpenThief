#ifndef GAME_TRIGGERS_CAIOVERRIDEBEHAVIORMODELPROPERTYACTION_H
#define GAME_TRIGGERS_CAIOVERRIDEBEHAVIORMODELPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Override AI Behavior Model property [AIBehaviorModelProperty] with the value [Float]"
class cAIOverrideBehaviorModelPropertyAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIOverrideBehaviorModelProperty, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIOverrideBehaviorModelPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIOVERRIDEBEHAVIORMODELPROPERTYACTION_H
