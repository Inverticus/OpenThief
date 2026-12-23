#include "Game/AI/cSawBodyEvidence.h"

#include "Game/AI/cActorSerializer.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/GameTime.h"

// FUNCTION: 0x10C1ACF0
bool cSawBodyEvidence::IsAbout(AActor* Actor)
{
    if (Actor == m_Body)
        return true;
    return m_Actor == Actor;
}

// FUNCTION: 0x10C1AD10
int cSawBodyEvidence::UnknownVirtual10()
{
    return 0x1001EA;
}

// FUNCTION: 0x10C1AD20
bool cSawBodyEvidence::GetLocation(FVector* Location, float* Radius)
{
    *Location = m_Location;
    *Radius = 0.0f;
    return true;
}

// FUNCTION: 0x10C1AD50
bool cSawBodyEvidence::IsEquivalent(cEvidence* Other)
{
    return m_Body == static_cast<cSawBodyEvidence*>(Other)->m_Body;
}

// FUNCTION: 0x10C1AD70
bool cSawBodyEvidence::NeedsActiveActor()
{
    return m_Body != m_Actor;
}

// FUNCTION: 0x10C1B580
APawn* cSawBodyEvidence::GetBody()
{
    return Cast<APawn>(Cast<UObject>(m_Body));
}

// FUNCTION: 0x10C1B600
bool cSawBodyEvidence::UnknownVirtual38()
{
    APawn* Body = GetBody();
    if (Body && !(Body->ObjectFlags & RF_Destroyed))
    {
        float Time = static_cast<AAIPawn*>(Body)->Virtual110();
        if (!(GetTimeSeconds() - Time > 5.0))
            return true;
    }
    return false;
}

// FUNCTION: 0x10C1B640
void cSawBodyEvidence::Serialize(FArchive& Ar)
{
    cEvidence::Serialize(Ar);
    Ar << m_Location;
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Body);
}

// FUNCTION: 0x10C1BEE0
cSawBodyEvidence::cSawBodyEvidence(AActor* Actor, const FVector& Location, PawnWrapper* Pawn, AActor* Body,
    float Weight, float MinDelay, float MaxDelay)
    : cEvidence(Actor, Pawn, Weight, (int)MinDelay, (int)MaxDelay, 1.0f)
    , m_Location(Location)
    , m_Body(Body)
{
}
