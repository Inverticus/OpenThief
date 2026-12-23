#include "Game/AI/cInferences.h"

#include "AICore/AICoreClasses.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cEvidenceContainer.h"
#include "Game/Core/FArchive.h"

// The rules are plain blocks: deleting them cannot throw.
inline void DeleteRules(cPtrArray<cInferenceRule>& Rules) throw()
{
    for (int i = 0; i < Rules.m_Count; i++)
        delete Rules[i];
    Rules.m_Count = 0;
}

// FUNCTION: 0x10C273E0
bool cInferences::Has(int Inference)
{
    if (Inference == INFERENCE_NOTHING)
        return m_Flags == 0;
    return (m_Flags & (1 << Inference)) != 0;
}

// FUNCTION: 0x10C27410
void cInferences::ApplyRules(cIntArray* Types)
{
    for (int i = 0; i < m_Rules.m_Count; i++)
    {
        cInferenceRule* Rule = m_Rules[i];
        if (Rule->Matches(Types) == true)
            m_Flags |= 1 << Rule->GetInference();
    }
}

// FUNCTION: 0x10C27460
void cInferences::Serialize(FArchive& Ar)
{
    Ar.Serialize(&m_Flags, sizeof(m_Flags));
}

// FUNCTION: 0x10C27480
bool cKillerInferenceRule::Matches(cIntArray* Types)
{
    if (Types->FindIndex(EVIDENCE_SAW_BODY) != -1)
        return true;
    return false;
}

// FUNCTION: 0x10C274B0
bool cAnomalyInferenceRule::Matches(cIntArray* Types)
{
    if (Types->FindIndex(EVIDENCE_SAW_CHANGED_ACTOR) != -1)
        return true;
    return false;
}

// FUNCTION: 0x10C274E0
cInferences::~cInferences()
{
    DeleteRules(m_Rules);
}

// FUNCTION: 0x10C27540
cInferences::cInferences(cEvidenceContainer* Evidence)
    : m_Flags(0), m_Evidence(Evidence)
{
    EnterMemoryScope();
    m_Rules.Append(GAME_NEW cKillerInferenceRule);
    m_Rules.Append(GAME_NEW cAnomalyInferenceRule);
    LeaveMemoryScope();
}

// FUNCTION: 0x10C27630
void cInferences::CollectTypes(cIntArray* Types)
{
    for (int i = 0; i < m_Evidence->GetItems()->m_Count; i++)
    {
        cEvidence* Evidence = (*m_Evidence->GetItems())[i];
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
void cInferences::Update()
{
    int Count = m_Evidence->GetItems()->m_Count;
    if (Count != 0)
    {
        cIntArray Types;
        CollectTypes(&Types);
        ApplyRules(&Types);
    }
}
