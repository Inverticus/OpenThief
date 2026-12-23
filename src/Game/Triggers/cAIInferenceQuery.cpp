#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIInferenceQuery.h"

// FUNCTION: 0x10BA8BB0
cTriggerCondition* cAIInferenceQueryFactory::Create()
{
    return GAME_NEW cAIInferenceQuery;
}
