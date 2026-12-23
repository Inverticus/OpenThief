#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cActivatedCondition.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10A90C10
cTriggerCondition* cActivatedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cActivatedCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A90CB0
void cActivatedCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_Activated, GetScript()->GetActor(), ANY_KEY);
}
