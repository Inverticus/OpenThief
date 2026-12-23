#include "Game/Triggers/cAIBodyDiscoveredByLinkedCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3200
cTriggerCondition* cAIBodyDiscoveredByLinkedConditionFactory::Create()
{
    return GAME_NEW cAIBodyDiscoveredByLinkedCondition;
}
