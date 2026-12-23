#ifndef GAME_TRIGGERS_CSTOPROTATINGACTION_H
#define GAME_TRIGGERS_CSTOPROTATINGACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Stop rotating object."
class cStopRotatingAction : public cTriggerAction
{
public:
    cStopRotatingAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cStopRotatingActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSTOPROTATINGACTION_H
