#include "Game/Triggers/cAIReachedPatrolPointCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3860
cTriggerCondition* cAIReachedPatrolPointConditionFactory::Create()
{
    return GAME_NEW cAIReachedPatrolPointCondition;
}
