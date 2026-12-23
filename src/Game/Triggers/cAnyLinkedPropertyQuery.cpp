#include "Game/Core/Memory.h"
#include "Game/Triggers/cAnyLinkedPropertyQuery.h"

// FUNCTION: 0x10A8D930 ?GetMessage@cAnyLinkedPropertyQuery@@UAEHXZ

// FUNCTION: 0x10A8E0C0
cTriggerCondition* cAnyLinkedPropertyQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cAnyLinkedPropertyQuery;
    LeaveMemoryScope();
    return Condition;
}
