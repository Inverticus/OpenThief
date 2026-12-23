#ifndef GAME_TRIGGERS_CAIOVERRIDEFACTIONPROPERTYACTION_H
#define GAME_TRIGGERS_CAIOVERRIDEFACTIONPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Override AI Faction property [AIFactionModelProperty] with the value [Float]"
class cAIOverrideFactionPropertyAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIOverrideFactionProperty, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIOverrideFactionPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIOVERRIDEFACTIONPROPERTYACTION_H
