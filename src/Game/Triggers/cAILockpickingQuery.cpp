#include "Game/Core/Memory.h"
#include "Game/Triggers/cAILockpickingQuery.h"

// FUNCTION: 0x10BA8CD0
cTriggerCondition* cAILockpickingQueryFactory::Create()
{
    return GAME_NEW cAILockpickingQuery;
}
