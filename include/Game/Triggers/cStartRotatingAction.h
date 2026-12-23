#ifndef GAME_TRIGGERS_CSTARTROTATINGACTION_H
#define GAME_TRIGGERS_CSTARTROTATINGACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Start rotating object about axis X: [Float] Y: [Float] Z: [Float] degrees/sec."
class cStartRotatingAction : public cTriggerAction
{
public:
    cStartRotatingAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cStartRotatingActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSTARTROTATINGACTION_H
