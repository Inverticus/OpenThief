#include "Game/AI/cMeleeStrafeTarget.h"
#include "Game/AI/ECombatProperty.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIModels.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BDBA10
cMeleeStrafeTarget::cMeleeStrafeTarget(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat, float Distance)
    : cTactic(Brain, Factory, Combat), m_Distance(Distance)
{
}

// FUNCTION: 0x10BDB0E0
void cMeleeStrafeTarget::Update()
{
    if (m_Combat)
        m_Combat->Update();
}

// FUNCTION: 0x10BDBA50
void cMeleeStrafeTarget::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&m_Distance, sizeof(m_Distance));
}

// FUNCTION: 0x10BDC290
float cMeleeStrafeTarget::GetAnimRate()
{
    float Multiplier = 0.0f;
    m_Brain->GetPawn()->GetModels()->GetCombatModel()->GetPropertyValue(PROP_MeleeStrafeAnimMultiplier, (int*)&Multiplier);
    return Multiplier * GAIGlobals->m_DifficultyScales[DIFFICULTY_SCALE_CombatSpeed];
}
