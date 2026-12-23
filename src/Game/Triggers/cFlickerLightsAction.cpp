#include "Game/Triggers/cFlickerLightsAction.h"

#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10A04080.h"

// FUNCTION: 0x10A9D380
cFlickerLightsAction::cFlickerLightsAction() throw()
{
}

// FUNCTION: 0x10A9E170
int cFlickerLightsAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                  cTriggerParameters* Parameters)
{
    if (!Script || !Script->GetActor() || !Parameters || Parameters->GetCount() < 6 || !FUN_10a030c0())
        return 0;

    cPtrArray<AActor> Linked =
        ((cTriggerLinkParam*)Parameters->GetParameter(0))->GetLinkedObjects(Script->GetActor(), 0);
    float OffMin = Parameters->GetFloat(1);
    float OffMax = Parameters->GetFloat(2);
    float OnMin = Parameters->GetFloat(3);
    float OnMax = Parameters->GetFloat(4);
    int Times = Parameters->GetInt(5);
    for (int i = 0; i < Linked.m_Count; i++)
        FlickerLights(CastToActor(Linked[i]), OffMin, OffMax, OnMin, OnMax, Times);
    return 1;
}
