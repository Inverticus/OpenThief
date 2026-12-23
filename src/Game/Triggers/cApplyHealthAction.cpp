#include "Game/Triggers/cApplyHealthAction.h"

#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10AA0200
int cApplyHealthAction::GetKind()
{
    return ACTION_ApplyHealth;
}

// FUNCTION: 0x10AA0230
cApplyHealthAction::cApplyHealthAction() throw()
{
}
