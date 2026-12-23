#include "Game/Core/Memory.h"
#include "Game/Triggers/cMatineeFinishedCondition.h"

// FUNCTION: 0x10A92680
cTriggerCondition* cMatineeFinishedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cMatineeFinishedCondition;
    LeaveMemoryScope();
    return Condition;
}
