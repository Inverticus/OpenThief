#include "Game/Triggers/cSetTravelEnabledAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerBoolParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/World/LevelTravel.h"

// FUNCTION: 0x10AA1AA0
cSetTravelEnabledAction::cSetTravelEnabledAction() throw()
{
}

// FUNCTION: 0x10AA1AB0
int cSetTravelEnabledAction::GetKind()
{
    return ACTION_SetTravelEnabled;
}

// FUNCTION: 0x10AA1AC0
int cSetTravelEnabledAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                     cTriggerParameters* Parameters)
{
    if (((cTriggerBoolParam*)Parameters->GetParameter(0))->GetValue() == 1)
    {
        EnableTravel();
        return 1;
    }
    DisableTravel();
    return 1;
}
