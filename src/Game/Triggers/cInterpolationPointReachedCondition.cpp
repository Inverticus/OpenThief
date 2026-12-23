#include "Game/Core/Memory.h"
#include "Game/Triggers/cInterpolationPointReachedCondition.h"

// FUNCTION: 0x10A92720
cTriggerCondition* cInterpolationPointReachedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cInterpolationPointReachedCondition;
    LeaveMemoryScope();
    return Condition;
}
