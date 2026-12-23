#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIAlertLevelQuery.h"

// FUNCTION: 0x10BA8D60
cTriggerCondition* cAIAlertLevelQueryFactory::Create()
{
    return GAME_NEW cAIAlertLevelQuery;
}
