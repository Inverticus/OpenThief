#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cSendCameraCommandAction.h"

// FUNCTION: 0x10AD0A00
int cSendCameraCommandAction::GetKind()
{
    return ACTION_SendCameraCommand;
}

// FUNCTION: 0x10AD0AE0
cSendCameraCommandAction::cSendCameraCommandAction() throw()
{
}
