#include "Game/Core/Memory.h"
#include "Game/Triggers/cFlagSetCondition.h"

// FUNCTION: 0x10A940D0
cTriggerCondition* cFlagSetConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cFlagSetCondition;
    LeaveMemoryScope();
    return Condition;
}
