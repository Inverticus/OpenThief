#include "Game/Core/Memory.h"
#include "Game/Triggers/cAIEvidenceQuery.h"

// FUNCTION: 0x10BA8C40
cTriggerCondition* cAIEvidenceQueryFactory::Create()
{
    return GAME_NEW cAIEvidenceQuery;
}
