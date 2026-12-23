#ifndef GAME_TRIGGERS_CAIOVERRIDEMOVEMENTMODELPROPERTYACTION_H
#define GAME_TRIGGERS_CAIOVERRIDEMOVEMENTMODELPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Override AI Movement Model property [AIMovementModelProperty] with the value [Float]"
class cAIOverrideMovementModelPropertyAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIOverrideMovementModelProperty, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIOverrideMovementModelPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIOVERRIDEMOVEMENTMODELPROPERTYACTION_H
