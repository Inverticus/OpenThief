#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIPlayFacialAnimationAction.h"

#include "Game/AI/AAIPawnControllerExtra.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cStateStack.h"
#include "Game/Triggers/cTriggerFloatParam.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cTriggerSuperEnumParam.h"

// FUNCTION: 0x10BA51D0
cTriggerAction* cAIPlayFacialAnimationActionFactory::Create()
{
    return GAME_NEW cAIPlayFacialAnimationAction;
}

// FUNCTION: 0x10BA5210 ??0cAIPlayFacialAnimationAction@@QAE@XZ

// FUNCTION: 0x10BA5220
int cAIPlayFacialAnimationAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BB2E20
int cAIPlayFacialAnimationAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    if (!Script || !Script->GetActor() || !Parameters || Parameters->GetCount() < 6)
        return 0;

    int Expression = ((cTriggerSuperEnumParam*)Parameters->GetParameter(1))->GetValue();
    float Alpha = ((cTriggerFloatParam*)Parameters->GetParameter(2))->GetValue();
    float Duration = ((cTriggerFloatParam*)Parameters->GetParameter(3))->GetValue();
    float BlendInTime = ((cTriggerFloatParam*)Parameters->GetParameter(4))->GetValue();
    float BlendOutTime = ((cTriggerFloatParam*)Parameters->GetParameter(5))->GetValue();

    cPtrArray<AActor> Actors =
        ((cTriggerLinkParam*)Parameters->GetParameter(0))->GetLinkedObjects(Script->GetActor(), 0);
    for (int i = 0; i < Actors.m_Count; i++)
    {
        APawn* Pawn = Cast<APawn>(Actors[i]);
        if (!Pawn)
            continue;
        AAIPawnController* Controller = GetAIPawnController(Pawn);
        if (!Controller)
            continue;
        cAIParts* Parts = Extra(Controller)->GetParts();
        if (!Parts)
            continue;
        cStateStack* States = Parts->m_States;
        if (States)
            States->GetAIBrain()->ShowFacialExpression(Expression, Alpha, BlendInTime, Duration, BlendOutTime);
    }
    return 1;
}
