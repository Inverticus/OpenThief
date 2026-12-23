#include "Game/Triggers/cFadeInLightsAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10A04080.h"

// FUNCTION: 0x10A9D320
cFadeInLightsAction::cFadeInLightsAction() throw()
{
}

// FUNCTION: 0x10A9D330
int cFadeInLightsAction::GetKind()
{
    return ACTION_FadeInLights;
}

// FUNCTION: 0x10A9DCF0
int cFadeInLightsAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters)
{
    if (!Script || !Script->GetActor() || !Parameters || Parameters->GetCount() < 2 || !FUN_10a030c0())
        return 0;

    cPtrArray<AActor> Linked =
        ((cTriggerLinkParam*)Parameters->GetParameter(0))->GetLinkedObjects(Script->GetActor(), 0);
    float Seconds = Parameters->GetFloat(1);
    for (int i = 0; i < Linked.m_Count; i++)
        FadeInLights(CastToActor(Linked[i]), Seconds);
    return 1;
}
