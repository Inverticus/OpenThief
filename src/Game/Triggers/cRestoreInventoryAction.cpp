#include "Game/Inventory/cInventory.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cRestoreInventoryAction.h"

// FUNCTION: 0x10B363D0
cRestoreInventoryAction::cRestoreInventoryAction() throw()
{
}

// FUNCTION: 0x10B363E0
int cRestoreInventoryAction::GetKind()
{
    return ACTION_RestoreInventory;
}

// FUNCTION: 0x10B363F0
int cRestoreInventoryAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                     cTriggerParameters* Parameters)
{
    GetInventory()->RestoreStashedItems();
    return 1;
}
