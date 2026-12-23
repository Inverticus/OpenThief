#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIBecomeHostileToPawnWithAlliesAction.h"

#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cStateStack.h"
#include "Game/World/NamedLinks.h"
#include "Game/Triggers/AITriggerHelpers.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cTriggerStringParam.h"

#include <string.h>

// FUNCTION: 0x10BA4AC0
cTriggerAction* cAIBecomeHostileToPawnWithAlliesActionFactory::Create()
{
    return GAME_NEW cAIBecomeHostileToPawnWithAlliesAction;
}

// FUNCTION: 0x10BA4B00 ??0cAIBecomeHostileToPawnWithAlliesAction@@QAE@XZ

// FUNCTION: 0x10BA4B10
int cAIBecomeHostileToPawnWithAlliesAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BB3D50
int cAIBecomeHostileToPawnWithAlliesAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
    cTriggerParameters* Parameters)
{
    if (Script && Script->GetActor() && Parameters && Parameters->GetCount() >= 1)
    {
        cString LinkName(((cTriggerStringParam*)Parameters->GetParameter(0))->GetValue());
        if (!LinkName.IsEmpty())
        {
            _strlwr(LinkName.m_Text);
            UObject* Object = FindNamedLink(Script->GetActor(), LinkName);
            if (Object)
            {
                APawn* Pawn = Cast<APawn>(Object);
                cStateStack* States = Pawn ? GetScriptStates(Script) : 0;
                if (States)
                {
                    States->GetAIPawn()->BecomeHostileTo(Pawn, true, true);
                    return 1;
                }
            }
        }
    }
    return 0;
}
