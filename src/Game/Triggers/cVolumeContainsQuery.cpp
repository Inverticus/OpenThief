#include "Game/Core/Memory.h"
#include "Game/Triggers/cVolumeContainsQuery.h"

// FUNCTION: 0x10A91B50
cTriggerCondition* cVolumeContainsQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cVolumeContainsQuery;
    LeaveMemoryScope();
    return Condition;
}
