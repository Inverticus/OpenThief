#include "Game/Inventory/cInventory.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cRemoveInventoryAction.h"

// FUNCTION: 0x10B36390
cRemoveInventoryAction::cRemoveInventoryAction() throw()
{
}

// FUNCTION: 0x10B363A0
int cRemoveInventoryAction::GetKind()
{
    return ACTION_RemoveInventory;
}

// FUNCTION: 0x10B363B0
int cRemoveInventoryAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                    cTriggerParameters* Parameters)
{
    GetInventory()->StashItems();
    return 1;
}
