#include "Game/Core/Memory.h"
#include "Game/Triggers/cFrobbedByAICondition.h"

// FUNCTION: 0x10A8F9F0
cTriggerCondition* cFrobbedByAIConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cFrobbedByAICondition;
    LeaveMemoryScope();
    return Condition;
}
