#include "Game/AI/State_PatrolFollow.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cActorSerializer.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BED080
State_PatrolFollow::State_PatrolFollow(AActor* Leader, int Unknown04, int Unknown08, int Unknown0C, cAIBrain* Brain,
    cAIStateFactory* Factory)
    : State_PatrolBase(Brain, Factory), m_Leader(Leader), Unknown48(Unknown04), Unknown4C(Unknown08),
      Unknown50(Unknown0C)
{
}

// FUNCTION: 0x10BED0C0
int State_PatrolFollow::GetEnabledProperty()
{
    return PROP_StateEnabled_PatrolFollow;
}

// FUNCTION: 0x10BED110
void State_PatrolFollow::NotifyActorDestroyed(AActor* Actor)
{
    State::NotifyActorDestroyed(Actor);
    if (m_Leader == Actor)
        m_Leader = 0;
}

// FUNCTION: 0x10BED130
void State_PatrolFollow::CheckTransitions()
{
    if (!m_Leader)
        PopState();
    else
        FUN_10bece10();
}

// FUNCTION: 0x10BED370
void State_PatrolFollow::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&Unknown40, 1);
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Leader);
    Ar.Serialize(&Unknown48, 4);
    Ar.Serialize(&Unknown4C, 4);
    Ar.Serialize(&Unknown50, 4);
    Ar.Serialize(&Unknown54, 1);
}
