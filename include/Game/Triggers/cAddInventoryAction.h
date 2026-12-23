#ifndef GAME_TRIGGERS_CADDINVENTORYACTION_H
#define GAME_TRIGGERS_CADDINVENTORYACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Add [Int] [InventoryClass] objects to the player inventory"
class cAddInventoryAction : public cTriggerAction
{
public:
    cAddInventoryAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAddInventoryActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CADDINVENTORYACTION_H
