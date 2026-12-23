#ifndef GAME_TRIGGERS_CENTERFENCEMODEACTION_H
#define GAME_TRIGGERS_CENTERFENCEMODEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Switch to fence mode.": the player can sell his loot.
class cEnterFenceModeAction : public cTriggerAction
{
public:
    cEnterFenceModeAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cEnterFenceModeActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CENTERFENCEMODEACTION_H
