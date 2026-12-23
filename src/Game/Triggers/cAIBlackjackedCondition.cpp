#include "Game/Triggers/cAIBlackjackedCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3340
cTriggerCondition* cAIBlackjackedConditionFactory::Create()
{
    return GAME_NEW cAIBlackjackedCondition;
}
