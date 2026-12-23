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

// FUNCTION: 0x10B35450
void cMapSimStartCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_MapStarted, ANY_SENDER, ANY_KEY);
}
