#include "Game/Core/Memory.h"
#include "Game/Triggers/cDoorStateCondition.h"

// FUNCTION: 0x10B8EE10
cTriggerCondition* cDoorStateConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cDoorStateCondition;
    LeaveMemoryScope();
    return Condition;
}
