#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIPlayerDistanceQuery.h"

// FUNCTION: 0x10BA8A00
cTriggerCondition* cAIPlayerDistanceQueryFactory::Create()
{
    return GAME_NEW cAIPlayerDistanceQuery;
}
