#include "Game/Core/Memory.h"
#include "Game/Triggers/cMapSimStartCondition.h"

// FUNCTION: 0x10A8D680
cTriggerCondition* cMapSimStartConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cMapSimStartCondition;
    LeaveMemoryScope();
    return Condition;
}
