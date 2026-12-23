#include "Game/AI/State_Guard.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/cAIModels.h"
#include "Game/AI/Class_10E97BEC.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BE8F90
State_Guard::State_Guard(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Ward)
    : State(Brain, Factory), m_Ward(Ward), m_RepathTimer(0.0f)
{
    m_MinDistance = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_GuardTooCloseDistance) * 16.0f;
    m_Distance = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_GuardStopMovingDistance) * 16.0f;
    m_MaxDistance = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_GuardCatchupDistance) * 16.0f;
    Brain->SetWard(Ward);
}

// FUNCTION: 0x10BE90C0
void State_Guard::NotifyActivated(bool Resumed)
{
    GetMovement()->SetCommand(0, true);
}

// FUNCTION: 0x10BE90E0
void State_Guard::Update()
{
    FUN_10bc70f0();
}

// FUNCTION: 0x10BE90F0
bool State_Guard::FUN_10bc70f0()
{
    PawnWrapper* Pawn = m_Brain->m_Pawn;
    float Level = m_Brain->m_Evidence.GetAlertLevel();
    if (Pawn->GetModels()->GetBehaviorFloat(PROP_StateRedAlert_AlertThreshold) < Level)
        return FUN_10bc45a0(true);
    return FUN_10bc5c30();
}

// FUNCTION: 0x10BE9140
void State_Guard::Unknown00()
{
    m_RepathTimer = 1.5f;
}

// FUNCTION: 0x10BE9150
int State_Guard::GetEnabledProperty()
{
    return PROP_StateEnabled_Guard;
}

// FUNCTION: 0x10BE9240
void State_Guard::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&m_RepathTimer, 4);
    GAIGlobals->Unknown18->SerializeActor(Ar, &m_Ward);
    Ar.Serialize(&m_MinDistance, 4);
    Ar.Serialize(&m_Distance, 4);
    Ar.Serialize(&m_MaxDistance, 4);
}

// FUNCTION: 0x10BE9720
void State_Guard::CheckTransitions()
{
    if (!m_Ward)
    {
        PopState();
        return;
    }
    FUN_10be94c0();
    State* Next = 0;
    Class_10BFF460* Target = m_Brain->FUN_10bbb410();
    AActor* Ward = m_Ward;
    if (Target && Ward != Target->FUN_10bff2a0())
    {
        FVector Delta = m_Brain->m_Pawn->GetPawn()->Location - Ward->Location;
        float Range = m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_GuardCatchupDistance) * 16.0f;
        if (Delta.X * Delta.X + Delta.Y * Delta.Y + Delta.Z * Delta.Z <= Range * Range)
            Next = ChooseAlertState(false, false, true);
    }
    if (!Next)
    {
        Next = FUN_10bca700();
        if (!Next)
            return;
    }
    ChangeState(Next, false);
}
