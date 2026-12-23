#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIStopFacialAnimationAction.h"

#include "Game/AI/AAIPawnControllerExtra.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cStateStack.h"
#include "Game/Triggers/cTriggerFloatParam.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10BA5230
cTriggerAction* cAIStopFacialAnimationActionFactory::Create()
{
    return GAME_NEW cAIStopFacialAnimationAction;
}

// FUNCTION: 0x10BA5270 ??0cAIStopFacialAnimationAction@@QAE@XZ

// FUNCTION: 0x10BB0AE0
int cAIStopFacialAnimationAction::GetNumber()
{
    return ACTION_AIStopFacialAnimation;
}

// FUNCTION: 0x10BB3000
int cAIStopFacialAnimationAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    if (!Script || !Script->GetActor() || !Parameters || Parameters->GetCount() < 2)
        return 0;

    float BlendOutTime = ((cTriggerFloatParam*)Parameters->GetParameter(1))->GetValue();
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
        if (Parts && Parts->m_States)
            Parts->m_States->GetAIBrain()->ClearFacialExpression(BlendOutTime);
    }
    return 1;
}
