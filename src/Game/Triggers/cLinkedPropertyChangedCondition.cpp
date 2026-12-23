#include "Game/Core/Memory.h"
#include "Game/Triggers/cLinkedPropertyChangedCondition.h"

// FUNCTION: 0x10A8D890
cTriggerCondition* cLinkedPropertyChangedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cLinkedPropertyChangedCondition;
    LeaveMemoryScope();
    return Condition;
}
