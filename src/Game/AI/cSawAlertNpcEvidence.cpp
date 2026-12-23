#include "Game/AI/cSawAlertNpcEvidence.h"

#include "Game/AI/cActorSerializer.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10C1ADC0
void cSawAlertNpcEvidence::ClearReferences(AActor* Actor)
{
    if (Actor == Unknown4C)
        Unknown4C = 0;
}

// FUNCTION: 0x10C1ADE0
bool cSawAlertNpcEvidence::GetLocation(FVector* Location, float* Radius)
{
    if (m_Actor)
    {
        *Location = m_Actor->Location;
        return true;
    }
    return false;
}

// FUNCTION: 0x10C1B750
bool cSawAlertNpcEvidence::IsEquivalent(cEvidence* Other)
{
    if (Other->m_Actor == m_Actor)
    {
        float Difference = static_cast<cSawAlertNpcEvidence*>(Other)->Unknown48 - Unknown48;
        if ((Difference >= 0.0f ? Difference : -Difference) < 30.0f)
            return true;
    }
    return false;
}

// FUNCTION: 0x10C1B790
void cSawAlertNpcEvidence::Serialize(FArchive& Ar)
{
    cEvidence::Serialize(Ar);
    Ar.Serialize(&Unknown48, sizeof(Unknown48));
    if (Ar.LicenseeVer() >= 0x6A)
        GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &Unknown4C);
}

// FUNCTION: 0x10C1BFB0
cSawAlertNpcEvidence::cSawAlertNpcEvidence(PawnWrapper* Pawn, float Weight, AActor* Actor, float InUnknown48,
    float MinDelay, float MaxDelay, AActor* InUnknown4C)
    : cEvidence(Actor, Pawn, Weight, (int)MinDelay, (int)MaxDelay, 1.0f)
    , Unknown48(InUnknown48)
    , Unknown4C(InUnknown4C)
{
}
