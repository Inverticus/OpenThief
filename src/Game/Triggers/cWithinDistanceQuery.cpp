#include "Game/Core/Memory.h"
#include "Game/Triggers/cWithinDistanceQuery.h"

// FUNCTION: 0x10A91F10
cTriggerCondition* cWithinDistanceQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cWithinDistanceQuery;
    LeaveMemoryScope();
    return Condition;
}
