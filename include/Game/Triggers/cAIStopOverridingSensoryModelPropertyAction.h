#ifndef GAME_TRIGGERS_CAISTOPOVERRIDINGSENSORYMODELPROPERTYACTION_H
#define GAME_TRIGGERS_CAISTOPOVERRIDINGSENSORYMODELPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// Gives a property of the AI's sensory model its own value back.
class cAIStopOverridingSensoryModelPropertyAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStopOverridingSensoryModelProperty, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStopOverridingSensoryModelPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTOPOVERRIDINGSENSORYMODELPROPERTYACTION_H
