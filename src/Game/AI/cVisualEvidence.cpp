#include "Game/AI/cVisualEvidence.h"

#include "Game/AI/PawnWrapper.h"
#include "Game/AI/SumSegments.h"
#include "Game/AI/cAIModels.h"
#include "Game/Core/FArchive.h"

// Sightings nearer than this many feet are of the same thing.
const int PROPERTY_SameSightingDistance = 0x40100373;

// The destructor of every kind of evidence that has nothing of its own to free.
// FUNCTION: 0x10C1A940 ??1cEvidence@@UAE@XZ

// FUNCTION: 0x10C1AB00
bool cVisualEvidence::IsEquivalent(cEvidence* Other)
{
    float Limit = m_Pawn->GetModels()->GetSensoryFloat(PROPERTY_SameSightingDistance) * 16.0f;
    return Distance(m_Location, static_cast<cVisualEvidence*>(Other)->m_Location) < Limit;
}

// FUNCTION: 0x10C1AB60
int cVisualEvidence::UnknownVirtual10()
{
    return 0x100011;
}

// FUNCTION: 0x10C1B290
float cVisualEvidence::Merge(cEvidence* Other)
{
    if (Other->m_LastTime > m_LastTime)
        m_LastTime = Other->m_LastTime;
    Unknown54 = static_cast<cVisualEvidence*>(Other)->Unknown54;
    float OtherWeight = Other->GetWeight(false);
    AssignWeight(GetWeight(false) + OtherWeight);
    return Other->GetWeight(false);
}

// FUNCTION: 0x10C1B300
void cVisualEvidence::Serialize(FArchive& Ar)
{
    cEvidence::Serialize(Ar);
    Ar << m_Location;
    Ar.Serialize(&Unknown54, sizeof(Unknown54));
}

// FUNCTION: 0x10C1B9B0
cVisualEvidence::cVisualEvidence(AActor* Actor, const FVector& Location, PawnWrapper* Pawn, float Weight,
    float InUnknown54, float MinDelay, float MaxDelay, float InUnknown40)
    : cEvidence(Actor, Pawn, Weight, (int)MinDelay, (int)MaxDelay, InUnknown40)
    , m_Location(Location)
    , Unknown54(InUnknown54)
{
    m_ObserverLocation.Z += Pawn->GetPawn()->BaseEyeHeight;
}
