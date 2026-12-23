#ifndef GAME_TRIGGERS_CAISTOPOVERRIDINGCOMBATMODELPROPERTYACTION_H
#define GAME_TRIGGERS_CAISTOPOVERRIDINGCOMBATMODELPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Stop overriding AI Combat Model property [AICombatModelProperty]"
class cAIStopOverridingCombatModelPropertyAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStopOverridingCombatModelProperty, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStopOverridingCombatModelPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTOPOVERRIDINGCOMBATMODELPROPERTYACTION_H
