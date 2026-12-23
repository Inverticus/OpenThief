#include "Game/AI/State_YellowAlert.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/Core/Class_10E5BC44.h"
#include "Game/Core/GameTime.h"

// FUNCTION: 0x10BE8710
bool State_YellowAlert::React()
{
    cAIBrain* Brain = m_Brain;
    cEvidence* Evidence = Brain->m_Evidence.GetSearchEvidence();
    FVector Location;
    float Radius;
    if (Evidence && Evidence->GetLocation(&Location, &Radius) == true)
    {
        m_LastLookTime = (float)GetTimeSeconds();
        m_LookTarget = Location;
        m_Brain->SetLookLocation(&m_LookTarget, 5.0f, 0.0f);
    }
    return State_Alert::React();
}

// FUNCTION: 0x10BE8780
bool State_YellowAlert::Unknown128()
{
    if (!m_Brain->GetCurrentState()->UnknownVirtual57aaa())
        return false;
    if (m_Brain->m_Pawn->FUN_10dc1750()->Unknown1C.FindIndex(0x13) == -1)
    {
        cAIBrain* Brain = m_Brain;
        float Level = Brain->m_Evidence.GetAlertLevel();
        cAIModels* Models = m_Brain->m_Pawn->GetModels();
        if (Models->GetBehaviorFloat(PROP_StateRedAlert_AlertThreshold) < Level)
            return true;
    }
    return false;
}

// FUNCTION: 0x10BEF070
int State_YellowAlert::Unknown168()
{
    return 0x35;
}
