#include "Game/Core/Memory.h"
#include "Game/Triggers/cLootSoldCondition.h"

// FUNCTION: 0x10B357A0
cTriggerCondition* cLootSoldConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cLootSoldCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10B35840
// FUNCTION: 0x10B35A40 ??_GcLootSoldCondition@@UAEPAXI@Z
cLootSoldCondition::~cLootSoldCondition()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10B358A0
void cLootSoldCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_LootSold, ANY_SENDER, ANY_KEY);
}
