#ifndef GAME_TRIGGERS_CUNLOCKCONTROLLERACTION_H
#define GAME_TRIGGERS_CUNLOCKCONTROLLERACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

extern int GPrimaryController;          // the controller that the game is locked to, -1 for none

// "Unlock the primary controller."
class cUnlockControllerAction : public cTriggerAction
{
public:
    cUnlockControllerAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cUnlockControllerActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CUNLOCKCONTROLLERACTION_H
