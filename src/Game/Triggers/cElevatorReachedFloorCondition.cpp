#include "Game/Core/Memory.h"
#include "Game/Core/Messages.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cElevatorReachedFloorCondition.h"

// FUNCTION: 0x10B8F230
cTriggerCondition* cElevatorReachedFloorConditionFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cElevatorReachedFloorCondition;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10B8F2D0
void cElevatorReachedFloorCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_ElevatorReachedFloor, ANY_SENDER, ANY_KEY);
}
