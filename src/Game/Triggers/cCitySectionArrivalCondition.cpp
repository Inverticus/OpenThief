#include "Game/Core/Memory.h"
#include "Game/Triggers/cCitySectionArrivalCondition.h"

// FUNCTION: 0x10B35310
cTriggerCondition* cCitySectionArrivalConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cCitySectionArrivalCondition;
    LeaveMemoryScope();
    return Condition;
}
