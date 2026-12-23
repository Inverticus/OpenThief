#ifndef GAME_TRIGGERS_CAISTOPOVERRIDINGBEHAVIORMODELPROPERTYACTION_H
#define GAME_TRIGGERS_CAISTOPOVERRIDINGBEHAVIORMODELPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Stop overriding AI Behavior Model property [AIBehaviorModelProperty]"
class cAIStopOverridingBehaviorModelPropertyAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStopOverridingBehaviorModelProperty, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStopOverridingBehaviorModelPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTOPOVERRIDINGBEHAVIORMODELPROPERTYACTION_H
