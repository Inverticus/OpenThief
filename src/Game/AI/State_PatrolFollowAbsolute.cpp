#include "Game/AI/State_PatrolFollowAbsolute.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cActorSerializer.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BED0D0
State_PatrolFollowAbsolute::State_PatrolFollowAbsolute(AActor* Leader, int Unknown04, int Unknown08, int Unknown0C,
    cAIBrain* Brain, cAIStateFactory* Factory)
    : State_PatrolBase(Brain, Factory), m_Leader(Leader), Unknown48(Unknown04), Unknown4C(Unknown08),
      Unknown50(Unknown0C)
{
}

// FUNCTION: 0x10BED150
int State_PatrolFollowAbsolute::GetEnabledProperty()
{
    return PROP_StateEnabled_PatrolFollowAbsolute;
}

// FUNCTION: 0x10BED3E0
void State_PatrolFollowAbsolute::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&Unknown40, 1);
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Leader);
    Ar.Serialize(&Unknown48, 4);
    Ar.Serialize(&Unknown4C, 4);
    Ar.Serialize(&Unknown50, 4);
}
