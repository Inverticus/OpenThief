#include "Game/Triggers/cAIAlertedCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA39A0
cTriggerCondition* cAIAlertedConditionFactory::Create()
{
    return GAME_NEW cAIAlertedCondition;
}
