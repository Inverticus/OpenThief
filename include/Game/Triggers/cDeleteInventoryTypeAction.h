#ifndef GAME_TRIGGERS_CDELETEINVENTORYTYPEACTION_H
#define GAME_TRIGGERS_CDELETEINVENTORYTYPEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Delete all items of type [eInvType] from the player's immediate inventory"
class cDeleteInventoryTypeAction : public cTriggerAction
{
public:
    cDeleteInventoryTypeAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cDeleteInventoryTypeActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CDELETEINVENTORYTYPEACTION_H
