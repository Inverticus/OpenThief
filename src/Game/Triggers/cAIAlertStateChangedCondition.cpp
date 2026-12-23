#include "Game/Triggers/cAIAlertStateChangedCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA3AC0
cTriggerCondition* cAIAlertStateChangedConditionFactory::Create()
{
    return GAME_NEW cAIAlertStateChangedCondition;
}
