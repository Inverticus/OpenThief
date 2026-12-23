#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cSetInventoryCountAction.h"

// FUNCTION: 0x10B36240
cSetInventoryCountAction::cSetInventoryCountAction() throw()
{
}

// FUNCTION: 0x10B36250
int cSetInventoryCountAction::GetKind()
{
    return ACTION_SetInventoryCount;
}
