#include "Game/Triggers/cSetWindowTextAction.h"

#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10AA26A0
cSetWindowTextAction::cSetWindowTextAction() throw()
{
}

// FUNCTION: 0x10AA26B0
int cSetWindowTextAction::GetKind()
{
    return ACTION_SetWindowText;
}
