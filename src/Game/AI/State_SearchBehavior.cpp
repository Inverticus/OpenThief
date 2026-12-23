#include "Game/AI/State_SearchBehavior.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/State_Alert.h"
#include "Game/AI/State_Search.h"
#include "Game/AI/State_SearchLook.h"
#include "Game/AI/State_SearchMove.h"
#include "Game/AI/State_SearchTurn.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cMotionControllerAnim.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/GameTime.h"

// FUNCTION: 0x10BD1E00
State_SearchBehavior::State_SearchBehavior(cAIBrain* Brain, cAIStateFactory* Factory)
    : State(Brain, Factory)
{
    m_IsScanning = false;
}

// FUNCTION: 0x10BD1E30
bool State_SearchBehavior::RestartSearch()
{
    if (m_Brain->GetSearchState()->RestartSearch())
        PopState();
    return true;
}

// FUNCTION: 0x10BD2FD0
void State_SearchBehavior::UpdateAim()
{
    m_Brain->GetSearchState()->UpdateAim();
}

// FUNCTION: 0x10BD2FE0
void State_SearchBehavior::CheckTransitions()
{
    if (!GetMovement()->GetCommand() && !m_IsScanning)
    {
        PopState();
        return;
    }
    if (m_Brain->GetSearchState()->IsOver())
        PopState();
}

// FUNCTION: 0x10BD3020
State_SearchMove::State_SearchMove(cAIBrain* Brain, cAIStateFactory* Factory)
    : State_SearchBehavior(Brain, Factory), m_CreatedAt((float)GetTimeSeconds()),
      Unknown48(0.0f, 0.0f, 0.0f), Unknown54(false)
{
}

// FUNCTION: 0x10BD1E60
void State_SearchMove::NotifyActivated(bool Resumed)
{
    m_Brain->GetSearchState();
}

// FUNCTION: 0x10BD3090
void State_SearchMove::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&m_CreatedAt, 4);
    Ar << Unknown48;
}

// FUNCTION: 0x10BD30C0
void State_SearchMove::NotifyDeactivated()
{
    State_Search* Search = m_Brain->GetSearchState();
    Search->Unknown80_ = Search->Unknown8C;
    Search->Unknown8C = FVector(0.0f, 0.0f, 0.0f);
    static_cast<cMotionControllerAnim*>(GetMotionController())->SetTargetRate(1.0f);
}

// FUNCTION: 0x10BD1E70
State_SearchTurn::State_SearchTurn(cAIBrain* Brain, cAIStateFactory* Factory)
    : State_SearchBehavior(Brain, Factory)
{
}

// FUNCTION: 0x10BD1EA0
void State_SearchTurn::Update()
{
    m_Brain->GetSearchState()->MarkSearchedCells();
}

// FUNCTION: 0x10BD1EC0
State_SearchLook::State_SearchLook(cAIBrain* Brain, cAIStateFactory* Factory)
    : State_SearchBehavior(Brain, Factory)
{
}

// FUNCTION: 0x10BD3150
void State_SearchLook::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);
    Ar.Serialize(&m_EndTime, 4);
}

// FUNCTION: 0x10BD7D50
void State_SearchLook::CheckTransitions()
{
    if (!GetMovement()->GetCommand())
    {
        double EndTime = m_EndTime;
        if (GetTimeSeconds() >= EndTime)
            PopState();
        else
            FUN_10bd5860();
        return;
    }
    State_SearchBehavior::CheckTransitions();
}

// FUNCTION: 0x10BD7DE0
void State_SearchLook::NotifyActivated(bool Resumed)
{
    State_Search* Search = m_Brain->GetSearchState();
    Search->StartScan();
    if (m_Brain->GetAlertState())
        m_Brain->GetAlertState()->FUN_10be7ae0();

    double Duration = Search->GetLookDuration();
    m_EndTime = (float)(GetTimeSeconds() + Duration);
    FUN_10bd5860();
}

// FUNCTION: 0x10BD3140 ??1State_SearchBehavior@@UAE@XZ
// FUNCTION: 0x10BDBCC0 ??_GState_SearchBehavior@@UAEPAXI@Z
