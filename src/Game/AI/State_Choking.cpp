#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/State_Choking.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/Core/FArchive.h"
#include "Game/World/eStimulusType.h"

// FUNCTION: 0x10BCC120
State_Choking::State_Choking(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Source)
    : State_Reaction(Brain, Factory, Source, MOTION_ChokeStart, MOTION_ChokeLoop, MOTION_ChokeStop),
      m_Hurt(false), m_Coughing(false)
{
}

// FUNCTION: 0x10BCC1A0
void State_Choking::Serialize(FArchive& Ar)
{
    State_Reaction::Serialize(Ar);
    Ar.Serialize(&m_Hurt, 1);
    Ar.Serialize(&m_Coughing, 1);
}

// FUNCTION: 0x10BCC1D0
int State_Choking::GetEnabledProperty()
{
    return PROP_StateEnabled_Choking;
}

// FUNCTION: 0x10BCC1E0
void State_Choking::NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType,
    float Damage)
{
    State::NotifyDamaged(Location, Direction, Unknown, StimulusType, Damage);
    if (StimulusType != StimulusType_Blind)
    {
        m_Hurt = true;
        PopState();
    }
}
