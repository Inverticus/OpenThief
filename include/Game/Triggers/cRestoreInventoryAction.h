#ifndef GAME_TRIGGERS_CRESTOREINVENTORYACTION_H
#define GAME_TRIGGERS_CRESTOREINVENTORYACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Restore the removed player inventory."
class cRestoreInventoryAction : public cTriggerAction
{
public:
    cRestoreInventoryAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cRestoreInventoryActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CRESTOREINVENTORYACTION_H
