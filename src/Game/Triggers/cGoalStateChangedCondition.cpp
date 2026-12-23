#include "Game/Core/Memory.h"
#include "Game/Triggers/cGoalStateChangedCondition.h"

// FUNCTION: 0x10A932B0
cTriggerCondition* cGoalStateChangedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cGoalStateChangedCondition;
    LeaveMemoryScope();
    return Condition;
}
