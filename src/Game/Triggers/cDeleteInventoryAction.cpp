#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cDeleteInventoryAction.h"

// FUNCTION: 0x10B36260
cDeleteInventoryAction::cDeleteInventoryAction() throw()
{
}

// FUNCTION: 0x10B36270
int cDeleteInventoryAction::GetKind()
{
    return ACTION_DeleteInventory;
}
