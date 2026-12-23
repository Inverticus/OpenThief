#ifndef GAME_TRIGGERS_CREMOVEINVENTORYACTION_H
#define GAME_TRIGGERS_CREMOVEINVENTORYACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Remove the player inventory so that it may be restored."
class cRemoveInventoryAction : public cTriggerAction
{
public:
    cRemoveInventoryAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cRemoveInventoryActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CREMOVEINVENTORYACTION_H
