#include "Game/Triggers/cAISeesPlayerFrobCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA37D0
cTriggerCondition* cAISeesPlayerFrobConditionFactory::Create()
{
    return GAME_NEW cAISeesPlayerFrobCondition;
}
