#include "Game/AI/State_Approach.h"
#include "Game/AI/AIGeometry.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIGlobals.h"
#include "Game/AI/Class_10E97BEC.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BE9160
State_Approach::State_Approach(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Target, float Distance)
    : State(Brain, Factory), m_Target(Target), m_RepathTimer(0.0f), m_Distance(Distance)
{
}

// FUNCTION: 0x10BE91A0
State_Approach::~State_Approach()
{
}

// FUNCTION: 0x10BE91B0
void State_Approach::Update()
{
    if (m_Target)
    {
        FVector Position = m_Target->Location;
        if (!(Distance2D(Position, m_Brain->m_Pawn->GetPawn()->Location) < m_Distance))
            return;
    }
    PopState();
}

// FUNCTION: 0x10BE9210
int State_Approach::GetEnabledProperty()
{
    return PROP_StateEnabled_Approach;
}

// FUNCTION: 0x10BE92C0
void State_Approach::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    GAIGlobals->Unknown18->SerializeActor(Ar, &m_Target);
    Ar.Serialize(&m_RepathTimer, 4);
    Ar.Serialize(&m_Distance, 4);
}

// FUNCTION: 0x10BE9460
void State_Approach::CheckTransitions()
{
    if (!m_Target)
    {
        PopState();
        return;
    }
    FUN_10be9300();
    State* Next = 0;
    Class_10BFF460* Target = m_Brain->FUN_10bbb410();
    AActor* Actor = m_Target;
    if (Target && Actor != Target->FUN_10bff2a0())
        Next = ChooseAlertState(false, false, true);
    if (!Next)
    {
        Next = FUN_10bca700();
        if (!Next)
            return;
    }
    ChangeState(Next, false);
}
