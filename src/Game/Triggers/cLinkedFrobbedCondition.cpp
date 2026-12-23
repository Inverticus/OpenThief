#include "Game/Core/Memory.h"
#include "Game/Triggers/cLinkedFrobbedCondition.h"

// FUNCTION: 0x10A8FBF0
cTriggerCondition* cLinkedFrobbedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cLinkedFrobbedCondition;
    LeaveMemoryScope();
    return Condition;
}
