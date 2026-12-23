#ifndef GAME_TRIGGERS_CAIOVERRIDESENSORYMODELPROPERTYACTION_H
#define GAME_TRIGGERS_CAIOVERRIDESENSORYMODELPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// Gives a property of the AI's sensory model another value, for this AI only.
class cAIOverrideSensoryModelPropertyAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIOverrideSensoryModelProperty, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIOverrideSensoryModelPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIOVERRIDESENSORYMODELPROPERTYACTION_H
