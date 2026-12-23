#include "Game/Core/Memory.h"
#include "Game/Triggers/cFlagQuery.h"

// FUNCTION: 0x10A943E0
cTriggerCondition* cFlagQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cFlagQuery;
    LeaveMemoryScope();
    return Condition;
}
