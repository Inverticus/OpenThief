#include "Game/Core/Memory.h"
#include "Game/Triggers/cAllLinkedPropertyCondition.h"

// FUNCTION: 0x10A8F430
cAllLinkedPropertyCondition::cAllLinkedPropertyCondition() : cMessageCondition(CONDITION_AllLinkedPropertyIs)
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
void cAllLinkedPropertyCondition::Virtual3()
{
    m_Remaining = m_Targets;
}
