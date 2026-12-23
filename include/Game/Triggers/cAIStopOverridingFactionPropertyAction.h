#ifndef GAME_TRIGGERS_CAISTOPOVERRIDINGFACTIONPROPERTYACTION_H
#define GAME_TRIGGERS_CAISTOPOVERRIDINGFACTIONPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Stop overriding AI Faction Model property [AIFactionModelProperty]"
class cAIStopOverridingFactionPropertyAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIStopOverridingFactionProperty, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIStopOverridingFactionPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISTOPOVERRIDINGFACTIONPROPERTYACTION_H
