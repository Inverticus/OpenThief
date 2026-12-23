#include "Game/Core/Memory.h"
#include "Game/Triggers/cAllLinkedPropertyCondition.h"

// FUNCTION: 0x10A8F430
cAllLinkedPropertyCondition::cAllLinkedPropertyCondition() : cMessageCondition(CONDITION_AllLinkedProperty)
{
}

// FUNCTION: 0x10A8F500
cTriggerCondition* cAllLinkedPropertyConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cAllLinkedPropertyCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A8F590
void cAllLinkedPropertyCondition::Reset()
{
    m_Remaining = m_Targets;
}
