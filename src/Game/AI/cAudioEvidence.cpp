#include "Game/AI/cAudioEvidence.h"

#include "Game/AI/cActorSerializer.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/SumSegments.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10C1AB70
void cAudioEvidence::ClearReferences(AActor* Actor)
{
    if (Unknown60 == Actor)
        Unknown60 = 0;
}

// FUNCTION: 0x10C1AB90
bool cAudioEvidence::IsIrrelevant()
{
    if (!m_AlwaysRelevant && m_Actor && !m_Pawn->IsHostileTo(m_Actor))
        return true;
    return false;
}

// FUNCTION: 0x10C1ABC0
int cAudioEvidence::UnknownVirtual10()
{
    return 0x100012;
}

// FUNCTION: 0x10C1ABD0
bool cAudioEvidence::GetLocation(FVector* Location, float* Radius)
{
    *Location = m_Location;
    *Radius = m_Radius;
    return true;
}

// FUNCTION: 0x10C1AC00
FName cAudioEvidence::GetSoundName()
{
    return m_SoundName;
}

// A death cry is worth remembering though whoever made it is down.
// FUNCTION: 0x10C1B460
bool cAudioEvidence::NeedsActiveActor()
{
    return m_SoundName != GAIGlobals->m_Death;
}

// FUNCTION: 0x10C1B4D0
void cAudioEvidence::Serialize(FArchive& Ar)
{
    cEvidence::Serialize(Ar);
    Ar << m_Location;
    Ar.Serialize(&m_Radius, sizeof(m_Radius));
    Ar.SerializeName(m_SoundName);
    Ar.Serialize(&m_AlwaysRelevant, sizeof(m_AlwaysRelevant));
    if (Ar.LicenseeVer() >= 0x6A)
        GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &Unknown60);
}

// FUNCTION: 0x10C1BB10
cAudioEvidence::cAudioEvidence(AActor* Actor, const FVector& Location, PawnWrapper* Pawn, float Weight,
    FName SoundName, float MinDelay, float MaxDelay, float InUnknown40, bool AlwaysRelevant, AActor* InUnknown60)
    : cEvidence(Actor, Pawn, Weight, (int)MinDelay, (int)MaxDelay, InUnknown40)
    , m_Location(Location)
    , m_SoundName(SoundName)
    , m_AlwaysRelevant(AlwaysRelevant)
    , Unknown60(InUnknown60)
{
    m_ObserverLocation.Z += Pawn->GetPawn()->BaseEyeHeight;
    m_Location.Z += Pawn->GetPawn()->BaseEyeHeight * 0.2f;
    // The farther away the sound, the wider the place to search.
    float Radius = Distance(m_ObserverLocation, m_Location) * 0.2f;
    m_Radius = Radius;
    m_Radius = 16.0f >= Radius ? 16.0f : Radius;
}
