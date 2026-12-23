#include "Game/Triggers/cFadeOutLightsAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10A04080.h"

// FUNCTION: 0x10A9D310
int cFadeOutLightsAction::GetKind()
{
    return ACTION_FadeOutLights;
}

// FUNCTION: 0x10A9D3C0
cFadeOutLightsAction::cFadeOutLightsAction() throw()
{
}

// FUNCTION: 0x10A9D5B0
void cFadeOutLightsAction::FadeOutLights(AActor* Actor, float Seconds)
{
    if (Actor)
    {
        cIntArray Lights;
        FUN_10a030c0()->FindLights(Actor, &Lights, true);
        for (int i = 0; i < Lights.m_Count; i++)
            ((Class_10A03530*)Lights.m_Items[i])->FadeOut(Seconds);
    }
}

// FUNCTION: 0x10A9DBE0
int cFadeOutLightsAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                  cTriggerParameters* Parameters)
{
    if (!Script || !Script->GetActor() || !Parameters || Parameters->GetCount() < 2 || !FUN_10a030c0())
        return 0;

    cPtrArray<AActor> Linked =
        ((cTriggerLinkParam*)Parameters->GetParameter(0))->GetLinkedObjects(Script->GetActor(), 0);
    float Seconds = Parameters->GetFloat(1);
    for (int i = 0; i < Linked.m_Count; i++)
        FadeOutLights(CastToActor(Linked[i]), Seconds);
    return 1;
}
