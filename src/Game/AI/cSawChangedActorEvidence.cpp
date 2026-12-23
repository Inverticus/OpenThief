#include "Game/AI/cSawChangedActorEvidence.h"

#include "Game/AI/PawnWrapper.h"
#include "Game/Core/FArchive.h"

// A change of this kind matters when an enemy made it; the others when a friend did.
const int CHANGE_ByEnemy = 0x8000;

// FUNCTION: 0x10C1AE10
bool cSawChangedActorEvidence::IsIrrelevant()
{
    if (!m_AlwaysRelevant && m_Actor)
    {
        bool Hostile = m_Pawn->IsHostileTo(m_Actor);
        if (m_Entry->m_Kind == CHANGE_ByEnemy)
            return Hostile ? true : false;
        return Hostile ? false : true;
    }
    return false;
}

// FUNCTION: 0x10C1AE50
bool cSawChangedActorEvidence::IsAbout(AActor* Actor)
{
    if (m_Entry && m_Entry->m_Actor == Actor)
        return true;
    return m_Actor == Actor;
}

// FUNCTION: 0x10C1AE80
cSawChangedActorEvidence::~cSawChangedActorEvidence()
{
    m_Entry->ConditionalDestroy();
}

// FUNCTION: 0x10C1AED0
bool cSawChangedActorEvidence::GetLocation(FVector* Location, float* Radius)
{
    if (m_Entry)
    {
        *Location = m_Entry->m_Location;
        return true;
    }
    return false;
}

// FUNCTION: 0x10C1AF00
bool cSawChangedActorEvidence::IsEquivalent(cEvidence* Other)
{
    cCardEntry* Entry = static_cast<cSawChangedActorEvidence*>(Other)->m_Entry;
    return m_Entry->m_Kind == Entry->m_Kind && m_Entry->m_Actor == Entry->m_Actor
        && m_Entry->Unknown5C == Entry->Unknown5C;
}

// FUNCTION: 0x10C1B800
void cSawChangedActorEvidence::Serialize(FArchive& Ar)
{
    cEvidence::Serialize(Ar);
    Ar << (UObject*&)m_Entry;
    if (Ar.LicenseeVer() >= 0x40)
        Ar.Serialize(&m_AlwaysRelevant, sizeof(m_AlwaysRelevant));
}
