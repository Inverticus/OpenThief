#include "Game/AI/State_GreenAlert.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/Core/Class_10E5BC44.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/GameTime.h"

// FUNCTION: 0x10BE85B0
bool State_GreenAlert::React()
{
    LookAtRandomPoint();
    return State_Alert::React();
}

// FUNCTION: 0x10BE85D0
void State_GreenAlert::Update()
{
    if (FUN_10be8c30())
        return;
    if (!m_Reacted)
        React();
    FUN_10be7ae0();
    if (GetTimeSeconds() - m_LastLookTime > m_LookInterval)
    {
        float Max = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_MaxHeadTweakDelay);
        if (Max > 0.0f)
        {
            LookAtRandomPoint();
            float Min = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_MinHeadTweakDelay);
            m_LookInterval = Min + (Max - Min) * appFrand();
        }
    }
}

// FUNCTION: 0x10BE8680
bool State_GreenAlert::Unknown128()
{
    if (!m_Brain->GetCurrentState()->UnknownVirtual57aaa())
        return false;
    if (m_Brain->m_Pawn->FUN_10dc1750()->Unknown1C.FindIndex(0x13) == -1)
    {
        cAIBrain* Brain = m_Brain;
        float Level = Brain->m_Evidence.GetAlertLevel();
        cAIModels* Models = m_Brain->m_Pawn->GetModels();
        if (Models->GetBehaviorFloat(PROP_StateYellowAlert_AlertThreshold) < Level)
            return true;
    }
    return false;
}

// FUNCTION: 0x10BE8F70
bool State_GreenAlert::FUN_10be8ee0()
{
    m_Brain->m_Pawn->ResetDispositions();
    return State_Alert::FUN_10be8ee0();
}

// FUNCTION: 0x10BF6A60
int State_GreenAlert::Unknown168()
{
    return 0x34;
}
