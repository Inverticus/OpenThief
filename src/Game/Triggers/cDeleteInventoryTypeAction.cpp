#include "Core/CoreClasses.h"
#include "Game/Inventory/cInventory.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cDeleteInventoryTypeAction.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerSuperEnumParam.h"

// FUNCTION: 0x10B36280
cDeleteInventoryTypeAction::cDeleteInventoryTypeAction() throw()
{
}

// FUNCTION: 0x10B36290
int cDeleteInventoryTypeAction::GetKind()
{
    return ACTION_DeleteInventoryType;
}

// FUNCTION: 0x10B362A0
int cDeleteInventoryTypeAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                        cTriggerParameters* Parameters)
{
    GetInventory()->RemoveItemsOfType(((cTriggerSuperEnumParam*)Parameters->GetParameter(0))->GetValue());
    return 1;
}
