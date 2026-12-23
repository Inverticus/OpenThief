#include "Game/Core/Memory.h"
#include "Game/Triggers/cBecomeInvisibleAction.h"

#include "Game/World/ActorExtra.h"
#include "Game/Triggers/cTriggerFloatParam.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10BA5290
cTriggerAction* cBecomeInvisibleActionFactory::Create()
{
    return GAME_NEW cBecomeInvisibleAction;
}

// FUNCTION: 0x10BA52D0 ??0cBecomeInvisibleAction@@QAE@XZ

// FUNCTION: 0x10BB0AF0
int cBecomeInvisibleAction::GetNumber()
{
    return ACTION_BecomeInvisible;
}

// FUNCTION: 0x10BB3190
int cBecomeInvisibleAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
                                    cTriggerParameters* Parameters)
{
    if (!Script || !Script->GetActor() || !Parameters || Parameters->GetCount() < 2)
        return 0;

    float Seconds = ((cTriggerFloatParam*)Parameters->GetParameter(1))->GetValue();
    cPtrArray<AActor> Actors =
        ((cTriggerLinkParam*)Parameters->GetParameter(0))->GetLinkedObjects(Script->GetActor(), 0);
    for (int i = 0; i < Actors.m_Count; i++)
    {
        APawn* Pawn = Cast<APawn>(Actors[i]);
        if (Pawn)
            Virtuals(Pawn)->BecomeInvisible(Seconds);
    }
    return 1;
}
