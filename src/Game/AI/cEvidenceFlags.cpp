#include "Game/AI/cEvidenceFlags.h"

#include "Game/AI/cAIBrain.h"
#include "Game/AI/cEvidenceContainer.h"
#include "Game/Core/FArchive.h"

// The rules are plain blocks: deleting them cannot throw.
inline void DeleteRules(cPtrArray<cEvidenceRule>& Rules) throw()
{
    for (int i = 0; i < Rules.m_Count; i++)
        delete Rules[i];
    Rules.m_Count = 0;
}

// FUNCTION: 0x10C273E0
int cEvidenceFlags::IsSet(int Flag)
{
    if (Flag == 0)
        return m_Flags == 0;
    return (m_Flags & (1 << Flag)) != 0;
}

// FUNCTION: 0x10C27410
void cEvidenceFlags::UpdateFlags(cIntArray* Types)
{
    for (int i = 0; i < m_Rules.m_Count; i++)
    {
        cEvidenceRule* Rule = m_Rules[i];
        if (Rule->Matches(Types) == true)
            m_Flags |= 1 << Rule->GetFlag();
    }
}

// FUNCTION: 0x10C27460
void cEvidenceFlags::Serialize(FArchive& Ar)
{
    Ar.Serialize(&m_Flags, sizeof(m_Flags));
}

// FUNCTION: 0x10C27480
bool Class_10E99340::Matches(cIntArray* Types)
{
    if (Types->FindIndex(6) != -1)
        return true;
    return false;
}

// FUNCTION: 0x10C274B0
bool Class_10E99348::Matches(cIntArray* Types)
{
    if (Types->FindIndex(5) != -1)
        return true;
    return false;
}

// FUNCTION: 0x10C274E0
cEvidenceFlags::~cEvidenceFlags()
{
    DeleteRules(m_Rules);
}

// FUNCTION: 0x10C27540
cEvidenceFlags::cEvidenceFlags(cEvidenceContainer* Evidence)
    : m_Flags(0), m_Evidence(Evidence)
{
    EnterMemoryScope();
    m_Rules.Append(GAME_NEW Class_10E99340);
    m_Rules.Append(GAME_NEW Class_10E99348);
    LeaveMemoryScope();
}

// FUNCTION: 0x10C27630
void cEvidenceFlags::CollectTypes(cIntArray* Types)
{
    for (int i = 0; i < m_Evidence->GetItems()->m_Count; i++)
    {
        Class_10BFF460* Evidence = (*m_Evidence->GetItems())[i];
        if (Types->FindIndex(Evidence->GetType()) == -1)
        {
            int Type = Evidence->GetType();
            int Index = Types->m_Count;
            Types->SetCount(Index + 1);
            Types->m_Items[Index] = Type;
        }
    }
}

// FUNCTION: 0x10C276C0
void cEvidenceFlags::Update()
{
    int Count = m_Evidence->GetItems()->m_Count;
    if (Count != 0)
    {
        cIntArray Types;
        CollectTypes(&Types);
        UpdateFlags(&Types);
    }
}
