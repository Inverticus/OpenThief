#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/State_Shocked.h"
#include "Game/AI/cMotionInfo.h"

// FUNCTION: 0x10BCBA90
State_Shocked::State_Shocked(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Source)
    : State_Reaction(Brain, Factory, Source, MOTION_Idle, MOTION_Idle, MOTION_Idle)
{
}

// FUNCTION: 0x10BCBB00
void State_Shocked::NotifyActivated(bool Resumed)
{
    MovementController* Movement = GetMovement();
    Movement->SetCommand(0, true);
}

// FUNCTION: 0x10BCBB20
int State_Shocked::GetEnabledProperty()
{
    return PROP_StateEnabled_Shocked;
}
