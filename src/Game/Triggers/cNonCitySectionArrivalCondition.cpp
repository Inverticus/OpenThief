#include "Game/Core/Memory.h"
#include "Game/Triggers/cNonCitySectionArrivalCondition.h"

// FUNCTION: 0x10B353B0
cTriggerCondition* cNonCitySectionArrivalConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cNonCitySectionArrivalCondition;
    LeaveMemoryScope();
    return Condition;
}
