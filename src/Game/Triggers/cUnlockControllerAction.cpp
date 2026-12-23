#include "Game/Triggers/cUnlockControllerAction.h"

#include "Game/Triggers/ETriggerAction.h"

// FUNCTION: 0x10A99450
int cUnlockControllerAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                     cTriggerParameters* Parameters)
{
    GPrimaryController = -1;
    return 1;
}

// FUNCTION: 0x10A99470
cUnlockControllerAction::cUnlockControllerAction() throw()
{
}

// FUNCTION: 0x10A99480
int cUnlockControllerAction::GetKind()
{
    return ACTION_UnlockController;
}
