#include "Game/Core/Memory.h"
#include "Game/Triggers/cItemPurchasedCondition.h"

// FUNCTION: 0x10B358D0
cTriggerCondition* cItemPurchasedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cItemPurchasedCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10B35970
// FUNCTION: 0x10B35A60 ??_GcItemPurchasedCondition@@UAEPAXI@Z
cItemPurchasedCondition::~cItemPurchasedCondition()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10B359D0
void cItemPurchasedCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_ItemPurchased, ANY_SENDER, ANY_KEY);
}
