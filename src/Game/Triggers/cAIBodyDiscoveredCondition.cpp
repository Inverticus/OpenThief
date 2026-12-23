#include "Game/Triggers/cAIBodyDiscoveredCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3150
cTriggerCondition* cAIBodyDiscoveredConditionFactory::Create()
{
    return GAME_NEW cAIBodyDiscoveredCondition;
}
