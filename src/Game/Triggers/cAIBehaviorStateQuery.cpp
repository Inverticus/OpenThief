#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIBehaviorStateQuery.h"

// FUNCTION: 0x10BA8A90
cTriggerCondition* cAIBehaviorStateQueryFactory::Create()
{
    return GAME_NEW cAIBehaviorStateQuery;
}
