#include "Game/Core/Memory.h"
#include "Game/Triggers/cHealthDamageCondition.h"

// FUNCTION: 0x10A90060
cTriggerCondition* cHealthDamageConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cHealthDamageCondition;
    LeaveMemoryScope();
    return Condition;
}
