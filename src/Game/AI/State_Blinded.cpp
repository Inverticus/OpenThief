#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/State_Blinded.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/Core/FArchive.h"
#include "Game/World/eStimulusType.h"

// FUNCTION: 0x10BCBC20
State_Blinded::State_Blinded(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Source)
    : State_Reaction(Brain, Factory, Source, MOTION_BlindStart, MOTION_BlindLoop, MOTION_BlindStop,
          PROP_MinMoveTimeWhenBlinded, PROP_MaxMoveTimeWhenBlinded),
      m_Hurt(false), Unknown60(0), m_NextCallTime(0.0f)
{
}

// FUNCTION: 0x10BCBCC0
void State_Blinded::Serialize(FArchive& Ar)
{
    State_Reaction::Serialize(Ar);
    Ar.Serialize(&m_Hurt, 1);
    Ar.Serialize(&m_NextCallTime, 4);
    if (Ar.LicenseeVer() >= 0x72)
        Ar.Serialize(&Unknown60, 4);
}

// FUNCTION: 0x10BCBD00
int State_Blinded::GetEnabledProperty()
{
    return PROP_StateEnabled_Blinded;
}

// Anything but another flash ends it: the AI felt that somebody is there.
// FUNCTION: 0x10BCBD10
void State_Blinded::NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType,
    float Damage)
{
    State::NotifyDamaged(Location, Direction, Unknown, StimulusType, Damage);
    if (StimulusType != StimulusType_Blind)
    {
        m_Brain->UnknownAC.FUN_10c17360();
        m_Hurt = true;
        PopState();
    }
}
