#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIContextVolumeQuery.h"

// FUNCTION: 0x10BA8970
cTriggerCondition* cAIContextVolumeQueryFactory::Create()
{
    return GAME_NEW cAIContextVolumeQuery;
}
