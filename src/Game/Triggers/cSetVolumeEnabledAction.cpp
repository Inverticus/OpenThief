#include "Game/Triggers/cSetVolumeEnabledAction.h"

#include "Game/Core/Memory.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/NamedLinks.h"
#include "Game/Triggers/cTriggerBoolParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cTriggerStringParam.h"

#include <string.h>

// FUNCTION: 0x10BA4820
cTriggerAction* cSetVolumeEnabledActionFactory::Create()
{
    return GAME_NEW cSetVolumeEnabledAction;
}

// FUNCTION: 0x10BA4860 ??0cSetVolumeEnabledAction@@QAE@XZ

// FUNCTION: 0x10BA4870
int cSetVolumeEnabledAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BB3B00
int cSetVolumeEnabledAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                     cTriggerParameters* Parameters)
{
    if (!Script || !Script->GetActor() || !Parameters || Parameters->GetCount() < 2)
        return 0;

    int Enabled = ((cTriggerBoolParam*)Parameters->GetParameter(0))->GetValue();
    cString LinkName(((cTriggerStringParam*)Parameters->GetParameter(1))->GetValue());
    if (LinkName.IsEmpty())
        return 0;
    _strlwr(LinkName.m_Text);

    UObject* Volume = FindNamedLink(Script->GetActor(), LinkName);
    if (Volume && Volume->IsA(AVolume::StaticClass()))
        Extra((AActor*)Volume)->SetPropertyValue(PROP_VolumeEnabled, &Enabled);
    return 1;
}
