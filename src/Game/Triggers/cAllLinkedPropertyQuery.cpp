#include "Game/Core/Memory.h"
#include "Game/Triggers/cAllLinkedPropertyQuery.h"

// FUNCTION: 0x10A8D9E0
cTriggerCondition* cAllLinkedPropertyQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cAllLinkedPropertyQuery;
    LeaveMemoryScope();
    return Condition;
}
