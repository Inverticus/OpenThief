#include "Game/Triggers/cSetSoundsEnabledAction.h"

#include "Game/Audio/cSoundSimulator.h"
#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerBoolParam.h"
#include "Game/Triggers/cTriggerParameters.h"

// FUNCTION: 0x10A9AC10
cSetSoundsEnabledAction::cSetSoundsEnabledAction() throw()
{
}

// FUNCTION: 0x10A9AC20
int cSetSoundsEnabledAction::GetKind()
{
    return ACTION_SetSoundsEnabled;
}

// FUNCTION: 0x10A9AC30
int cSetSoundsEnabledAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                     cTriggerParameters* Parameters)
{
    if (((cTriggerBoolParam*)Parameters->GetParameter(0))->GetValue() == 1)
    {
        GetSoundSimulator()->EnableSounds();
        return 1;
    }
    GetSoundSimulator()->DisableSounds(true);
    return 1;
}
