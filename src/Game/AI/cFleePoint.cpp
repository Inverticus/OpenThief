#include "Game/AI/cFleePoint.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cActorSerializer.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BE9800
void cFleePoint::NotifyActorDestroyed(AActor* Actor)
{
    if (m_Actor == Actor)
        m_Actor = 0;
}

// FUNCTION: 0x10BE9820
int CompareFleePoints(const void* First, const void* Second)
{
    const cFleePoint* A = *(cFleePoint* const*)First;
    const cFleePoint* B = *(cFleePoint* const*)Second;
    if (A->m_Score == B->m_Score)
        return 0;
    return A->m_Score < B->m_Score ? -1 : 1;
}

// FUNCTION: 0x10BE9BD0
void cFleePoint::Serialize(FArchive& Ar)
{
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Actor);
    Ar << m_Location;
    Ar.Serialize(&m_Score, 4);
    Ar.Serialize(&Unknown18, 1);
    Ar.Serialize(&Unknown19, 1);
}
