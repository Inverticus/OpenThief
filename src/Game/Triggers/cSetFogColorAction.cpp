#include "Game/Triggers/cSetFogColorAction.h"

#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10AA2C50
cSetFogColorAction::cSetFogColorAction() throw()
{
}

// FUNCTION: 0x10AA2C60
int cSetFogColorAction::GetKind()
{
    return ACTION_SetFogColor;
}
