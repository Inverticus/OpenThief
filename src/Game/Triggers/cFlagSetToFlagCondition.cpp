#include "Game/Core/Memory.h"
#include "Game/Triggers/cFlagSetToFlagCondition.h"

// FUNCTION: 0x10A941C0
cTriggerCondition* cFlagSetToFlagConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cFlagSetToFlagCondition;
    LeaveMemoryScope();
    return Condition;
}
