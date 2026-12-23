#include "Game/Core/Memory.h"
#include "Game/Triggers/cBodyDroppedCondition.h"

// FUNCTION: 0x10B35670
cTriggerCondition* cBodyDroppedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cBodyDroppedCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10B35710
// FUNCTION: 0x10B35A20 ??_GcBodyDroppedCondition@@UAEPAXI@Z
cBodyDroppedCondition::~cBodyDroppedCondition()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10B35770
void cBodyDroppedCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_BodyDropped, ANY_SENDER, ANY_KEY);
}
