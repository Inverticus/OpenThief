#include "Game/Core/Memory.h"
#include "Game/Triggers/cHasLinkQuery.h"

// FUNCTION: 0x10A8F790
cTriggerCondition* cHasLinkQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cHasLinkQuery;
    LeaveMemoryScope();
    return Condition;
}
