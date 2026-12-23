#ifndef GAME_TRIGGERS_CAICHANGEFACTIONMODELACTION_H
#define GAME_TRIGGERS_CAICHANGEFACTIONMODELACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// Changes the AI's faction model to [AIFactionModel].
class cAIChangeFactionModelAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIChangeFactionModel, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIChangeFactionModelActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAICHANGEFACTIONMODELACTION_H
