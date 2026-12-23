#include "Game/AI/MC_PlayAnimation.h"
#include "Game/AI/MovementController.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_BeingMugged.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cMotionController.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/Core/Memory.h"
#include "Game/Core/cEngineSystems.h"

// FUNCTION: 0x10BCC220
void State_BeingMugged::NotifyDeactivated()
{
    if (m_Brain->IsLookSettled())
        m_Brain->ClearLookTarget();
}

// FUNCTION: 0x10BCC240
void State_BeingMugged::CheckTransitions()
{
    if (!m_Brain->m_Pawn->IsThreatenedByPlayer(false))
    {
        PopState();
        return;
    }
    if (ShouldBeAlert())
    {
        PopState();
        return;
    }

    State* Next = FUN_10bca700();
    if (Next)
        ChangeState(Next, false);
}

// FUNCTION: 0x10BCC280
bool State_BeingMugged::CanReprimand()
{
    return State::CanReprimand();
}

// FUNCTION: 0x10BCE0D0
void State_BeingMugged::PlayStep(int Step)
{
    int Motion = Step == 1 ? MOTION_Idle : MOTION_Cower;
    MovementController* Movement = GetMovement();

    EnterMemoryScope();
    MC_PlayAnimation* Command = GAME_NEW MC_PlayAnimation(GetMotionController(), Movement->GetDefaultParams(), this,
        Motion, true, QUEUE_Replace, 0.25f, 1.0f, 1, Struct_10C37D30());
    LeaveMemoryScope();

    Movement->SetCommand(Command, 1);
}

// FUNCTION: 0x10BCE6E0
void State_BeingMugged::NotifyActivated(bool Resumed)
{
    PlayStep(m_Brain->m_Reprimands[WARN_THREATENED]);
}

// FUNCTION: 0x10BCE700
void State_BeingMugged::UnknownC0(int Reason, int Step)
{
    if (Reason != WARN_THREATENED)
        return;

    if (Step == 1)
    {
        PlayStep(Step);
        m_Brain->SetLookTarget(GEngineSystems->m_PlayerPawn, 0.0f, 0.0f);
        return;
    }

    if (Step > m_Brain->GetReprimandLimit(WARN_THREATENED))
        PopState();
    else
        PlayStep(Step);
}
