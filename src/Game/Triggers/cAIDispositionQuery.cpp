#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIDispositionQuery.h"

// FUNCTION: 0x10BA8B20
cTriggerCondition* cAIDispositionQueryFactory::Create()
{
    return GAME_NEW cAIDispositionQuery;
}
