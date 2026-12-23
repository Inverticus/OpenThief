#include "Game/Core/CoreExtra.h"
#include "Game/Inventory/cInventory.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cAddInventoryAction.h"
#include "Game/Triggers/cInventoryClassParam.h"
#include "Game/Triggers/cTriggerIntParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/UI/cT3WindowManager.h"
#include "Game/World/SpawnActor.h"

// FUNCTION: 0x10B36230
int cAddInventoryAction::GetKind()
{
    return ACTION_AddInventory;
}

// FUNCTION: 0x10B364D0
cAddInventoryAction::cAddInventoryAction() throw()
{
}

// FUNCTION: 0x10B369B0
int cAddInventoryAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    int Count = ((cTriggerIntParam*)Parameters->GetParameter(0))->GetValue();
    cInventoryClassParam* ClassParam = (cInventoryClassParam*)Parameters->GetParameter(1);
    UClass* Class = FindClassByName(&ClassParam->GetInventoryClassName());
    GetInventory()->AddItem(Class, Count);
    if (GWindowManager)
        GetWindowManager()->ShowPickup(Extra(Class)->GetDefaultObject(), Count);
    return 1;
}
