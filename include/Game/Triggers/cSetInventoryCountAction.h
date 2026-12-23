#ifndef GAME_TRIGGERS_CSETINVENTORYCOUNTACTION_H
#define GAME_TRIGGERS_CSETINVENTORYCOUNTACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set [InventoryClass] in players inventory to [Int]. Suppress popup notification? [Bool]"
class cSetInventoryCountAction : public cTriggerAction
{
public:
    cSetInventoryCountAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetInventoryCountActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETINVENTORYCOUNTACTION_H
