#include "Game/Triggers/cSetHealthStateAction.h"

#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10AA0210
cSetHealthStateAction::cSetHealthStateAction() throw()
{
}

// FUNCTION: 0x10AA0220
int cSetHealthStateAction::GetKind()
{
    return ACTION_SetHealthState;
}
