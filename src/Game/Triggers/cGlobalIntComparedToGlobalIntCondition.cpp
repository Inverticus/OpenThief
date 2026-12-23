#include "Game/Core/Memory.h"
#include "Game/Triggers/cGlobalIntComparedToGlobalIntCondition.h"

// FUNCTION: 0x10A94890
cTriggerCondition* cGlobalIntComparedToGlobalIntConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cGlobalIntComparedToGlobalIntCondition;
    LeaveMemoryScope();
    return Condition;
}
