#ifndef GAME_TRIGGERS_CDELETEINVENTORYACTION_H
#define GAME_TRIGGERS_CDELETEINVENTORYACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Delete [Int] [InventoryClass] objects from the player inventory"
class cDeleteInventoryAction : public cTriggerAction
{
public:
    cDeleteInventoryAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cDeleteInventoryActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CDELETEINVENTORYACTION_H
