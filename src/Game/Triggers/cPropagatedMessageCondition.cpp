#include "Core/Core.h"
#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cPropagatedMessageCondition.h"
#include "Game/Triggers/cPropagatedMessageKey.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cTriggerStringParam.h"

// FUNCTION: 0x10A90D10
cTriggerCondition* cPropagatedMessageConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cPropagatedMessageCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A90DC0 ??1cPropagatedMessageCondition@@UAE@XZ

// FUNCTION: 0x10A90E30
void cPropagatedMessageCondition::StartListening()
{
    cPtrArray<AActor> Actors =
        ((cTriggerLinkParam*)GetParameters()->GetParameter(1))->GetLinkedObjects(GetScript()->GetActor(), 0);
    cPropagatedMessageKey Key(((cTriggerStringParam*)GetParameters()->GetParameter(0))->GetValue());
    for (int i = 0; i < Actors.m_Count; i++)
        GMessageRouter->Register(this, MSG_Propagated, Actors[i], &Key);
}
