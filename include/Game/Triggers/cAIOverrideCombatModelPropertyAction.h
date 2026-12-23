#ifndef GAME_TRIGGERS_CAIOVERRIDECOMBATMODELPROPERTYACTION_H
#define GAME_TRIGGERS_CAIOVERRIDECOMBATMODELPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Override AI Combat Model property [AICombatModelProperty] with the value [Float]"
class cAIOverrideCombatModelPropertyAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIOverrideCombatModelProperty, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIOverrideCombatModelPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIOVERRIDECOMBATMODELPROPERTYACTION_H
