#ifndef GAME_TRIGGERS_CAISTOPOVERRIDINGMOVEMENTMODELPROPERTYACTION_H
#define GAME_TRIGGERS_CAISTOPOVERRIDINGMOVEMENTMODELPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Stop overriding AI Movement Model property [AIMovementModelProperty]"
class cAIStopOverridingMovementModelPropertyAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStopOverridingMovementModelProperty, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStopOverridingMovementModelPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTOPOVERRIDINGMOVEMENTMODELPROPERTYACTION_H
