#include "Engine/EngineClasses.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Messages.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cElevatorStoppedCondition.h"

// FUNCTION: 0x10B8F150
cTriggerCondition* cElevatorStoppedConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cElevatorStoppedCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10B8F1F0
void cElevatorStoppedCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_ElevatorStopped, GetScript()->GetActor(), ANY_KEY);
}
