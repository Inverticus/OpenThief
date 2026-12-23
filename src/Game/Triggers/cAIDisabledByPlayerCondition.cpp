#include "Game/Triggers/cAIDisabledByPlayerCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA33F0
cTriggerCondition* cAIDisabledByPlayerConditionFactory::Create()
{
    return GAME_NEW cAIDisabledByPlayerCondition;
}
