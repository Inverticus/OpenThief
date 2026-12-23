#ifndef GAME_TRIGGERS_CSETTRAVELENABLEDACTION_H
#define GAME_TRIGGERS_CSETTRAVELENABLEDACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set Travel Enabled to [Bool]."
class cSetTravelEnabledAction : public cTriggerAction
{
public:
    cSetTravelEnabledAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetTravelEnabledActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETTRAVELENABLEDACTION_H
