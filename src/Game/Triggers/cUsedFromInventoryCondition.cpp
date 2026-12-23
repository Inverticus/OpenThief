#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cUsedFromInventoryCondition.h"

// FUNCTION: 0x10A90AD0
cTriggerCondition* cUsedFromInventoryConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cUsedFromInventoryCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A90B70
void cUsedFromInventoryCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_UsedFromInventory, GetScript()->GetActor(), ANY_KEY);
}
