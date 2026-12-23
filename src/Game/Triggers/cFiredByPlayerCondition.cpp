#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Triggers/cFiredByPlayerCondition.h"
#include "Game/Triggers/cTriggerScript.h"

// FUNCTION: 0x10AD05E0
cTriggerCondition* cFiredByPlayerConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cFiredByPlayerCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10AD0680
void cFiredByPlayerCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_FiredByPlayer, GetScript()->GetActor(), ANY_KEY);
}
