#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Messages.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cElevatorStartedCondition.h"

// FUNCTION: 0x10B8F070
cTriggerCondition* cElevatorStartedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cElevatorStartedCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10B8F110
void cElevatorStartedCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_ElevatorStarted, GetScript()->GetActor(), ANY_KEY);
}
