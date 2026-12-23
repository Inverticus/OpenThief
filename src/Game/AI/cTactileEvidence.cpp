#include "Game/AI/cTactileEvidence.h"

#include "Game/AI/cActorSerializer.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10C1AC10
bool cTactileEvidence::IsAbout(AActor* Actor)
{
    if (Actor == Unknown54)
        return false;
    return m_Actor == Actor;
}

// FUNCTION: 0x10C1AC30
void cTactileEvidence::ClearReferences(AActor* Actor)
{
    if (Actor == Unknown54)
        Unknown54 = 0;
}

// FUNCTION: 0x10C1AC50
int cTactileEvidence::UnknownVirtual10()
{
    return 0x100013;
}

// Touches within 0.3 seconds are one.
// FUNCTION: 0x10C1AC60
bool cTactileEvidence::IsEquivalent(cEvidence* Other)
{
    return m_CreationTime + 0.3f > Other->m_CreationTime;
}

// Where the AI stood when it was touched.
// FUNCTION: 0x10C1AF80
bool cTactileEvidence::GetLocation(FVector* Location, float* Radius)
{
    *Location = m_ObserverLocation;
    *Radius = 0.0f;
    return true;
}

// FUNCTION: 0x10C1B530
void cTactileEvidence::Serialize(FArchive& Ar)
{
    cEvidence::Serialize(Ar);
    Ar << m_Location;
    if (Ar.LicenseeVer() >= 0x3F)
        GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &Unknown54);
    else
        Ar << (UObject*&)Unknown54;
}

// FUNCTION: 0x10C1BC10
cTactileEvidence::cTactileEvidence(AActor* Actor, AActor* InUnknown54, const FVector& Location,
    PawnWrapper* Pawn, float Weight, float MinDelay, float MaxDelay)
    : cEvidence(Actor, Pawn, Weight, (int)MinDelay, (int)MaxDelay, 1.0f)
    , m_Location(Location)
    , Unknown54(InUnknown54)
{
}
