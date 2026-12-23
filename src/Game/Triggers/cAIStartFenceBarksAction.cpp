#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIStartFenceBarksAction.h"

#include "Game/AI/AAIPawnControllerExtra.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIEventListener.h"
#include "Game/AI/cStateStack.h"
#include "Game/Inventory/FenceGoods.h"
#include "Game/World/ActorExtra.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10BA5170
cTriggerAction* cAIStartFenceBarksActionFactory::Create()
{
    return GAME_NEW cAIStartFenceBarksAction;
}

// FUNCTION: 0x10BA51B0 ??0cAIStartFenceBarksAction@@QAE@XZ

// FUNCTION: 0x10BA51C0
int cAIStartFenceBarksAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BB2BC0
int cAIStartFenceBarksAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                      cTriggerParameters* Parameters)
{
    cPtrArray<AActor> Actors =
        ((cTriggerLinkParam*)Parameters->GetParameter(0))->GetLinkedObjects(Script->GetActor(), 0);
    for (int i = 0; i < Actors.m_Count; i++)
    {
        APawn* Pawn = (APawn*)Actors[i];
        if (!Pawn || !Pawn->IsA(APawn::StaticClass()))
            continue;
        if (!Pawn->Controller || Virtuals(Pawn)->IsPlayer())
            continue;
        if (!Pawn->Controller->IsA(AAIPawnController::StaticClass()))
            continue;

        cAIParts* Parts = Extra((AAIPawnController*)Pawn->Controller)->GetParts();
        if (Parts && Parts->m_Brain)
        {
            Parts->m_States->GreetCustomer();
            Parts->m_Brain->StartFenceBarks();
            Parts->m_EventListener->ListenForStore();

            int DontBuyTypes;
            Extra(Pawn)->GetPropertyValue(PROP_FenceDontBuyTypes, &DontBuyTypes);
            SetFenceDontBuyTypes(DontBuyTypes);
            return 1;
        }
    }
    return 0;
}
