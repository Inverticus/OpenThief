#ifndef GAME_TRIGGERS_CAICHANGECOMBATMODELACTION_H
#define GAME_TRIGGERS_CAICHANGECOMBATMODELACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// Changes the AI's combat model to [AICombatModel].
class cAIChangeCombatModelAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIChangeCombatModel, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIChangeCombatModelActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAICHANGECOMBATMODELACTION_H
