#include "Game/AI/cSawPlayerEvidence.h"

#include "Game/AI/PawnWrapper.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10C1B330
float cSawPlayerEvidence::Merge(cEvidence* Other)
{
    if (Other->m_LastTime > m_LastTime)
        m_LastTime = Other->m_LastTime;
    float Mine = Unknown54;
    float Theirs = static_cast<cSawPlayerEvidence*>(Other)->Unknown54;
    Unknown54 = Theirs >= Mine ? Theirs : Mine;
    float OtherWeight = Other->GetWeight(false);
    if (GetWeight(false) > 0.0f || OtherWeight > 0.0f)
        AssignWeight(GetWeight(true) + Other->GetWeight(true));
    // The newer sighting tells where the player is.
    float Radius = 0.0f;
    Other->GetLocation(&m_Location, &Radius);
    return Other->GetWeight(false);
}

// FUNCTION: 0x10C1B400
void cSawPlayerEvidence::Serialize(FArchive& Ar)
{
    cEvidence::Serialize(Ar);
    Ar << m_Location;
    Ar.Serialize(&Unknown54, sizeof(Unknown54));
    BYTE Flag = Unknown58;
    Ar.Serialize(&Flag, sizeof(Flag));
    if (Ar.IsLoading())
        Unknown58 = Flag;
}

// FUNCTION: 0x10C1BA60
cSawPlayerEvidence::cSawPlayerEvidence(AActor* Actor, const FVector& Location, PawnWrapper* Pawn, float Weight,
    float InUnknown54, float MinDelay, float MaxDelay)
    : cEvidence(Actor, Pawn, Weight, (int)MinDelay, (int)MaxDelay, 1.0f)
    , m_Location(Location)
    , Unknown54(InUnknown54)
    , Unknown58(0)
{
    m_ObserverLocation.Z += Pawn->GetPawn()->BaseEyeHeight;
}
