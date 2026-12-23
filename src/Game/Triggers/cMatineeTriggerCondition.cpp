#include "Game/Core/Memory.h"
#include "Game/Triggers/cMatineeTriggerCondition.h"

// FUNCTION: 0x10A927C0
cTriggerCondition* cMatineeTriggerConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cMatineeTriggerCondition;
    LeaveMemoryScope();
    return Condition;
}
