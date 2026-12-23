#include "Game/Triggers/cAIKilledByPlayerCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA34A0
cTriggerCondition* cAIKilledByPlayerConditionFactory::Create()
{
    return GAME_NEW cAIKilledByPlayerCondition;
}
