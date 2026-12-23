#ifndef GAME_TRIGGERS_CDESTROYPUDDLEACTION_H
#define GAME_TRIGGERS_CDESTROYPUDDLEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Destroy the puddle associated with this actor."
class cDestroyPuddleAction : public cTriggerAction
{
public:
    cDestroyPuddleAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cDestroyPuddleActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CDESTROYPUDDLEACTION_H
