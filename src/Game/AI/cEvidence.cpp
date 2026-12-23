#include "Game/AI/cEvidence.h"

#include "Game/AI/cActorSerializer.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIModels.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/GameTime.h"

const int PROPERTY_EvidenceMemoryTime = 0x10054E;

static inline double GetSecondsSince(float Time)
{
    return GetTimeSeconds() - Time;
}

// FUNCTION: 0x10C1A950
float cEvidence::GetCreationTime()
{
    return m_CreationTime;
}

// FUNCTION: 0x10C1AA10
bool cEvidence::IsExpired(int CountOfKind)
{
    if (m_Expired)
        return true;
    float Memory = m_Pawn->GetModels()->GetSensoryFloat(PROPERTY_EvidenceMemoryTime);
    // Recent evidence stays, unless there are many pieces of its kind.
    if (CountOfKind <= 10 && !(GetSecondsSince(m_LastTime) > Memory))
        return false;
    if (GetWeight(false) <= 0.0f)
        return true;
    return false;
}

// FUNCTION: 0x10C1AA80
void cEvidence::ScaleWeight(float Factor)
{
    m_Weight *= Factor;
}

// FUNCTION: 0x10C1AA90
void cEvidence::FUN_10c1aa90(unsigned char Unknown)
{
    Unknown44 = Unknown;
}

// FUNCTION: 0x10C1AAA0
void cEvidence::FUN_10c1aaa0(bool Value)
{
    if (UnknownVirtual38())
        Unknown46 = Value;
}

// FUNCTION: 0x10C1AAC0
bool cEvidence::FUN_10c1aac0()
{
    return Unknown46;
}

// FUNCTION: 0x10C1AFE0
bool cEvidence::IsIrrelevant()
{
    if (m_Actor && !m_Pawn->IsHostileTo(m_Actor))
        return true;
    return false;
}

// FUNCTION: 0x10C1B000
float cEvidence::GetWeight(bool Raw)
{
    if (!Raw)
    {
        float Now = GetTimeSeconds();
        if (Now < m_ReactionDelay + m_CreationTime)
            return 0.0f;
        if (Now - m_LastWeighTime < 0.01f)
            return m_CachedWeight;
        m_LastWeighTime = Now;
        if (!m_Actor || (m_Actor->ObjectFlags & RF_Destroyed))
            return m_CachedWeight = 0.0f;
        if (!IsPawnActive(m_Actor) && NeedsActiveActor())
            return m_CachedWeight = 0.0f;
        if (IsIrrelevant())
            return m_CachedWeight = 0.0f;
        FVector Location = m_ObserverLocation;
        float Radius = 0.0f;
        if (!GetLocation(&Location, &Radius))
            return m_CachedWeight = 0.0f;
        m_CachedWeight = m_Weight;
    }
    return m_Weight;
}

// FUNCTION: 0x10C1B0F0
void cEvidence::SetWeight(float Weight)
{
    AssignWeight(Weight);
}

// FUNCTION: 0x10C1B130
float cEvidence::Merge(cEvidence* Other)
{
    if (Other->m_LastTime > m_LastTime)
        m_LastTime = Other->m_LastTime;
    float OtherWeight = Other->GetWeight(false);
    AssignWeight(GetWeight(false) + OtherWeight);
    return Other->GetWeight(true);
}

// FUNCTION: 0x10C1B1A0
void cEvidence::Serialize(FArchive& Ar)
{
    GAIGlobals->m_ActorSerializer->SerializeActor(Ar, &m_Actor);
    Ar << m_ObserverLocation;
    Ar << m_ObserverRotation;
    Ar.Serialize(&m_CreationTime, sizeof(m_CreationTime));
    Ar.Serialize(&m_LastTime, sizeof(m_LastTime));
    Ar.Serialize(&m_Weight, sizeof(m_Weight));
    Ar.Serialize(&m_ReactionDelay, sizeof(m_ReactionDelay));
    Ar.Serialize(&m_CachedWeight, sizeof(m_CachedWeight));
    Ar.Serialize(&m_LastWeighTime, sizeof(m_LastWeighTime));
    Ar.Serialize(&Unknown3C, sizeof(Unknown3C));
    Ar.Serialize(&Unknown40, sizeof(Unknown40));
    Ar.Serialize(&Unknown44, sizeof(Unknown44));
    Ar.Serialize(&Unknown45, sizeof(Unknown45));
    Ar.Serialize(&Unknown46, sizeof(Unknown46));
}

// FUNCTION: 0x10C1B930
void cEvidence::Forget()
{
    m_Weight = 0.0f;
    Unknown3C = 0.0f;
    m_CachedWeight = 0.0f;
    m_Expired = true;
}
