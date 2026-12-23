#include "Game/Core/Memory.h"
#include "Game/Triggers/cPlayerStartCondition.h"

// FUNCTION: 0x10A8D720
cTriggerCondition* cPlayerStartConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cPlayerStartCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A8D7C0
void cPlayerStartCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_PlayerSpawned, ANY_SENDER, ANY_KEY);
}
