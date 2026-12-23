#include "Game/Core/Memory.h"
#include "Game/Triggers/cGlobalIntCondition.h"

// FUNCTION: 0x10A94640
cTriggerCondition* cGlobalIntConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cGlobalIntCondition;
    LeaveMemoryScope();
    return Condition;
}
