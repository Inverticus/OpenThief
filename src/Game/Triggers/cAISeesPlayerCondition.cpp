#include "Game/Triggers/cAISeesPlayerCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3740
cTriggerCondition* cAISeesPlayerConditionFactory::Create()
{
    return GAME_NEW cAISeesPlayerCondition;
}
