#include "Game/Triggers/cResetEmittersAction.h"

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10AA2400
int cResetEmittersAction::GetKind()
{
    return ACTION_ResetEmitters;
}

// FUNCTION: 0x10AA2410
cResetEmittersAction::cResetEmittersAction() throw()
{
}

// FUNCTION: 0x10AA2470
int cResetEmittersAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                  cTriggerParameters* Parameters)
{
    cPtrArray<AActor> Emitters =
        ((cTriggerLinkParam*)Parameters->GetParameter(0))->GetLinkedObjects(Script->GetActor(), 0);
    for (int i = 0; i < Emitters.m_Count; i++)
    {
        AActor* Actor = Emitters[i];
        if (Actor && Actor->IsA(AEmitter::StaticClass()))
            Virtuals((AEmitter*)Actor)->Reset();
    }
    return 1;
}
