#ifndef GAME_TRIGGERS_CAICHANGESENSORYMODELACTION_H
#define GAME_TRIGGERS_CAICHANGESENSORYMODELACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// Changes the AI's sensory model to [AISensoryModel].
class cAIChangeSensoryModelAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIChangeSensoryModel, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIChangeSensoryModelActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAICHANGESENSORYMODELACTION_H
