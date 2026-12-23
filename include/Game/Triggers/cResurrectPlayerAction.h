#ifndef GAME_TRIGGERS_CRESURRECTPLAYERACTION_H
#define GAME_TRIGGERS_CRESURRECTPLAYERACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Resurrect the player"
class cResurrectPlayerAction : public cTriggerAction
{
public:
    cResurrectPlayerAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cResurrectPlayerActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CRESURRECTPLAYERACTION_H
