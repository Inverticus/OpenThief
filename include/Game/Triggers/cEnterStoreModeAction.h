#ifndef GAME_TRIGGERS_CENTERSTOREMODEACTION_H
#define GAME_TRIGGERS_CENTERSTOREMODEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Switch to store mode.": the player can shop.
class cEnterStoreModeAction : public cTriggerAction
{
public:
    cEnterStoreModeAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cEnterStoreModeActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CENTERSTOREMODEACTION_H
