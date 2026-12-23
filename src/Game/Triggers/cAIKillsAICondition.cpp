#include "Game/Triggers/cAIKillsAICondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3550
cTriggerCondition* cAIKillsAIConditionFactory::Create()
{
    return GAME_NEW cAIKillsAICondition;
}
