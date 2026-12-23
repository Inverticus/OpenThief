#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cPropertyKey.h"
#include "Game/Triggers/cAnyLinkedPropertyCondition.h"
#include "Game/Triggers/cTriggerLinkParam.h"
#include "Game/Triggers/cTriggerParameters.h"
#include "Game/Triggers/cTriggerPropertyParam.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A8D7F0
cTriggerCondition* cAnyLinkedPropertyConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cAnyLinkedPropertyCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A8DA80
void cAnyLinkedPropertyCondition::StartListening()
{
    cTriggerScriptInstance* Script = GetScript();
    cTriggerParameters* Parameters = GetParameters();
    cPtrArray<AActor> Actors =
        ((cTriggerLinkParam*)Parameters->GetParameter(3))->GetLinkedObjects(Script->GetActor(), 0);
    int Property = ((cTriggerPropertyParam*)GetParameters()->GetParameter(0))->GetPropertyId();
    for (int i = 0; i < Actors.m_Count; i++)
        GMessageRouter->Register(this, MSG_PropertyChanged, Actors[i], &cPropertyKey(Property));
}
