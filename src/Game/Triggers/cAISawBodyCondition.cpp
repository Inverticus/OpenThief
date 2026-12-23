#include "Game/Triggers/cAISawBodyCondition.h"

#include "Game/Core/Memory.h"

// FUNCTION: 0x10BA32B0
cTriggerCondition* cAISawBodyConditionFactory::Create()
{
    return GAME_NEW cAISawBodyCondition;
}
