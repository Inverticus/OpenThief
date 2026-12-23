#include "Game/Core/Memory.h"
#include "Game/Triggers/cVolumeExitedCondition.h"

// FUNCTION: 0x10A912D0
cTriggerCondition* cVolumeExitedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cVolumeExitedCondition;
    LeaveMemoryScope();
    return Condition;
}
