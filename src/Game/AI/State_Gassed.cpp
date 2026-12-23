#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/State_Gassed.h"
#include "Game/AI/cMotionInfo.h"

// FUNCTION: 0x10BCB8F0
State_Gassed::State_Gassed(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Source)
    : State_Reaction(Brain, Factory, Source, MOTION_Idle, MOTION_Idle, MOTION_Idle)
{
}

// FUNCTION: 0x10BCBA80
int State_Gassed::GetEnabledProperty()
{
    return PROP_StateEnabled_Gassed;
}

// Shared by the reactions that save nothing of their own.
// FUNCTION: 0x10BCC100
void State_Gassed::Serialize(FArchive& Ar)
{
    State_Reaction::Serialize(Ar);
}
