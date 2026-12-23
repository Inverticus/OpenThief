#include "Game/Core/Memory.h"
#include "Game/Triggers/cMatineeStartedCondition.h"

// FUNCTION: 0x10A925D0
cTriggerCondition* cMatineeStartedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cMatineeStartedCondition;
    LeaveMemoryScope();
    return Condition;
}
