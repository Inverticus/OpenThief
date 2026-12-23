#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIBecomeHostileToPawnAction.h"

#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cStateStack.h"
#include "Game/World/NamedLinks.h"
#include "Game/Triggers/AITriggerHelpers.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cTriggerStringParam.h"

#include <string.h>

// FUNCTION: 0x10BA4A00
cTriggerAction* cAIBecomeHostileToPawnActionFactory::Create()
{
    return GAME_NEW cAIBecomeHostileToPawnAction;
}

// FUNCTION: 0x10BA4A40 ??0cAIBecomeHostileToPawnAction@@QAE@XZ

// FUNCTION: 0x10BA4A50
int cAIBecomeHostileToPawnAction::GetKind()
{
    return GetNumber();
}

// FUNCTION: 0x10BB3C20
int cAIBecomeHostileToPawnAction::Execute(cTriggerSystem* System, cTriggerScriptInstance* Script,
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
                    States->GetAIPawn()->AddEnemy(Pawn, false, true);
                    return 1;
                }
            }
        }
    }
    return 0;
}
