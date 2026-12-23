#include <math.h>

#include "Game/AI/AIGeometry.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/MoveCommand.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_SearchRed.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/cMotionControllerAnim.h"
#include "Game/AI/cMoveParams.h"
#include "Game/Core/GameTime.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BD1C50
void State_SearchRed::UpdateFacialExpression()
{
    float NextTime = m_Brain->m_NextExpressionTime;
    if (GetTimeSeconds() > NextTime)
        m_Brain->PlayFacialExpression(PROP_Face_RedSearchExpressions);
}

// FUNCTION: 0x10BD1C90
float State_SearchRed::GetMinDuration()
{
    return m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_StateRedAlert_MinDuration);
}

// FUNCTION: 0x10BD1CB0
float State_SearchRed::GetMaxMoveDistance()
{
    return m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchRedMaxMoveDistance) * 16.0f;
}

// FUNCTION: 0x10BD1CD0
float State_SearchRed::GetMaxTravelDistance()
{
    return m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchRedMaxTravelDistance) * 16.0f;
}

// FUNCTION: 0x10BD1CF0
float State_SearchRed::GetGridFillDistance()
{
    return m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchRedGridFillDistance) * 16.0f;
}

// FUNCTION: 0x10BD1D10
float State_SearchRed::GetLookDuration()
{
    return m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchRedMinLookTime);
}

// FUNCTION: 0x10BD1D30
void State_SearchRed::CheckTransitions()
{
    State_Search::CheckTransitions();
}

// FUNCTION: 0x10BD2D30
void State_SearchRed::UpdateMoveSpeed()
{
    FVector Destination;
    if (!GetMovement()->GetCurrentPoint(&Destination))
        return;
    if (GetMovement()->GetCommand()->GetParams().m_Flags == cMoveParams::MOVE_Run)
        return;
    if (m_GoesToEvidence)
    {
        float Rate = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchRedMoveFastMultiplier);
        static_cast<cMotionControllerAnim*>(GetMotionController())->SetTargetRate(Rate);
        return;
    }
    float Range = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchRedSlowdownDistance) * 16.0f;
    if (DistanceSquared2D(Destination, m_Brain->m_Pawn->GetPawn()->Location) > Range * Range)
    {
        float Rate = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchRedMoveFastMultiplier);
        static_cast<cMotionControllerAnim*>(GetMotionController())->SetTargetRate(Rate);
        return;
    }
    float Rate = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchRedMoveSlowMultiplier);
    static_cast<cMotionControllerAnim*>(GetMotionController())->SetTargetRate(Rate);
}

// FUNCTION: 0x10BD2E60
float State_SearchRed::GetGridFillCosine()
{
    return (float)cos(m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchRedGridFillAngle) * (3.14159265358979323846 / 180.0));
}

// FUNCTION: 0x10BD2E80
void State_SearchRed::SetMoveFlags(cMoveParams* Params, const FVector& Target)
{
    cEvidence* Evidence = m_Brain->GetSearchEvidence();
    if (m_GoesToEvidence)
    {
        if (Evidence && IsUrgent(Evidence))
        {
            Params->m_Flags = cMoveParams::MOVE_Run;
            return;
        }
    }
    else
    {
        if (Evidence && Evidence->FUN_10c270b0() && IsUrgent(Evidence))
        {
            Params->m_Flags = cMoveParams::MOVE_Run;
            Evidence->FUN_10c1aa90(1);
            return;
        }
    }
    {
        AActor* AlertTarget = 0;
        if (m_Brain->GetAlertAction(&AlertTarget) == 2)
        {
            if (DistanceSquared3D(Target, m_Brain->m_Pawn->GetPawn()->Location) > 16384.0f)
                Params->m_Flags = cMoveParams::MOVE_Run;
            else
                Params->m_Flags = cMoveParams::MOVE_Walk;
            return;
        }
    }
    if (m_GoesToEvidence && m_Brain->IsArmed())
    {
        float Range = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchRedRunDistanceMin) * 16.0f;
        if (DistanceSquared3D(Target, m_Brain->m_Pawn->GetPawn()->Location) > Range * Range)
            Params->m_Flags = cMoveParams::MOVE_Run;
    }
}

// FUNCTION: 0x10BD51E0
State_SearchRed::State_SearchRed(cAIBrain* Brain, cAIStateFactory* Factory)
    : State_Search(Brain, Factory)
{
}

// FUNCTION: 0x10BD78C0
void State_SearchRed::Serialize(FArchive& Ar)
{
    State_Search::Serialize(Ar);
}

// FUNCTION: 0x10BD78B0 ??1State_SearchRed@@UAE@XZ
// FUNCTION: 0x10BD7890 ??_GState_SearchRed@@UAEPAXI@Z
