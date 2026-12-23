#include "Game/Core/Memory.h"
#include "Game/Triggers/cFrobbedByLinkedCondition.h"

// FUNCTION: 0x10A8FB50
cTriggerCondition* cFrobbedByLinkedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cFrobbedByLinkedCondition;
    LeaveMemoryScope();
    return Condition;
}
