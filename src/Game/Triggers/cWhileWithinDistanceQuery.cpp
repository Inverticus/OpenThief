#include "Game/Core/Memory.h"
#include "Game/Triggers/cWhileWithinDistanceQuery.h"

// FUNCTION: 0x10A922C0
cTriggerCondition* cWhileWithinDistanceQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cWhileWithinDistanceQuery;
    LeaveMemoryScope();
    return Condition;
}
