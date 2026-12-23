#include "Game/Core/Memory.h"
#include "Game/Triggers/cAITaggedVolumeQuery.h"

// FUNCTION: 0x10BA88E0
cTriggerCondition* cAITaggedVolumeQueryFactory::Create()
{
    return GAME_NEW cAITaggedVolumeQuery;
}
