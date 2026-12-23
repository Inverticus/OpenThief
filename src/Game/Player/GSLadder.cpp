#include "Game/Player/GSLadder.h"

#include "Game/Input/InputInterface.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/Player/cPlayerTurner.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D130
GSLadder::GSLadder()
{
}

// FUNCTION: 0x10B492F0
void GSLadder::OnEnter(AGarrett* Garrett)
{
    Unknown10 = 1;
    ForceBody(Garrett);
    GetAnimator()->Play(ANIM_LadderUpTransition, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    BeginClimbing(Garrett);
    m_Move = CLIMB_None;
    m_AnimMove = CLIMB_Up;
    m_PreviousMove = CLIMB_Up;
    Garrett->bUpdatePhysHeight = 0;
    Garrett->SetNoiseEnabled(true);
}

// FUNCTION: 0x10B49360
void GSLadder::OnExit(AGarrett* Garrett)
{
    FreeArms(Garrett);
    DropBody(Garrett);
    GetAnimator()->StopBody();
    Garrett->bUpdatePhysHeight = 1;
    Garrett->SetNoiseEnabled(false);
}

// FUNCTION: 0x10B49420
cLookLimits GSLadder::GetLookLimits()
{
    return cLookLimits(0x3F9C, 0x4000, 0x4000, 0x2333, 0x2333);
}

// FUNCTION: 0x10B49C60
int GSLadder::CheckInput(AGarrett* Garrett)
{
    GetPlayerTurner()->TurnHeadOnly(Garrett);
    int State = Climb(Garrett);
    if (State != PSTATE_None)
        return State;
    if (TryJump(Garrett, false, 0.0f))
        return PSTATE_Air;
    if (GetInputInterface()->GetAxis(0) < 0.0f && CanMoveBy(Garrett, FVector(0, 0, 0), true))
        return PSTATE_AirNoReact;
    UpdateAnim();
    return GetState();
}
