#include "Game/Triggers/cAIKillsPlayerCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3600
cTriggerCondition* cAIKillsPlayerConditionFactory::Create()
{
    return GAME_NEW cAIKillsPlayerCondition;
}
