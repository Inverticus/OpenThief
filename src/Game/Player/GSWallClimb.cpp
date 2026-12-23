#include "Game/Player/GSWallClimb.h"

#include "Game/Physics/cCharacterBody.h"
#include "Game/Player/GarrettDirections.h"
#include "Game/Player/PlayerMovement.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D170
GSWallClimb::GSWallClimb()
{
}

// FUNCTION: 0x10B49D10
void GSWallClimb::OnExit(AGarrett* Garrett)
{
    m_Exiting = true;
    DropBody(Garrett);
    FreeArms(Garrett);
    Garrett->bUpdatePhysHeight = 1;
    Garrett->SetNoiseEnabled(false);
}

// FUNCTION: 0x10B49D40
int GSWallClimb::OnBodyStateChanged(int BodyState)
{
    if (m_Exiting)
        return GetState();
    switch (BodyState)
    {
    case cCharacterBody::STATE_OnGround:
        return PSTATE_Ground;
    default:
        return GetState();
    }
}

// FUNCTION: 0x10B49D70
cLookLimits GSWallClimb::GetLookLimits()
{
    return cLookLimits(0x2999, 0x4000, 0x4000, 0x2999, 0x2999);
}

// FUNCTION: 0x10B49D90
bool __stdcall GSWallClimb::AreOpposite(int Move, int Other)
{
    if (Move == MOVE_Forward && Other == MOVE_Backward || Move == MOVE_Backward && Other == MOVE_Forward
        || Move == MOVE_Left && Other == MOVE_Right || Move == MOVE_Right && Other == MOVE_Left)
        return true;
    return false;
}

// FUNCTION: 0x10B49DD0
void GSWallClimb::PlayStep(int Move)
{
    switch (Move)
    {
    case MOVE_Forward:
        if (m_SecondStep)
            PlayClimbAnim(ANIM_WallClimbUp2);
        else
            PlayClimbAnim(ANIM_WallClimbUp1);
        m_SecondStep = !m_SecondStep;
        break;
    case MOVE_Backward:
        if (m_SecondStep)
            PlayClimbAnim(ANIM_WallClimbDown1);
        else
            PlayClimbAnim(ANIM_WallClimbDown2);
        m_SecondStep = !m_SecondStep;
        break;
    case MOVE_Left:
        if (m_SecondStep)
            PlayClimbAnim(ANIM_WallClimbLeft1);
        else
            PlayClimbAnim(ANIM_WallClimbLeft2);
        break;
    case MOVE_Right:
        if (m_SecondStep)
            PlayClimbAnim(ANIM_WallClimbRight1);
        else
            PlayClimbAnim(ANIM_WallClimbRight2);
        break;
    }
}

// FUNCTION: 0x10B49F60
void GSWallClimb::StartMove()
{
    switch (GetMoveDirection(m_Move))
    {
    case MOVE_Forward:
        PlayClimbAnim(ANIM_WallClimbUpTransition);
        m_Move = m_AnimMove = MOVE_Forward;
        break;
    case MOVE_Backward:
        PlayClimbAnim(ANIM_WallClimbDownTransition);
        m_Move = m_AnimMove = MOVE_Backward;
        m_SecondStep = false;
        break;
    case MOVE_Left:
        PlayClimbAnim(ANIM_WallClimbLeftTransition);
        m_Move = m_AnimMove = MOVE_Left;
        break;
    case MOVE_Right:
        PlayClimbAnim(ANIM_WallClimbRightTransition);
        m_Move = m_AnimMove = MOVE_Right;
        break;
    default:
        PlayClimbAnim(ANIM_WallClimbUpTransition);
        break;
    }
}

// FUNCTION: 0x10B4A2A0
FVector GSWallClimb::FUN_10b4a2a0(AGarrett* Garrett)
{
    switch (m_Move)
    {
    case MOVE_Forward:
    case MOVE_Backward:
        return FVector(0.0f, 0.0f, 32.0f);
    case MOVE_Left:
    case MOVE_Right:
        return GetRight(Garrett) * 17.6f;
    }
    return FVector(0.0f, 0.0f, 0.0f);
}

// FUNCTION: 0x10B4A330
void GSWallClimb::OnEnter(AGarrett* Garrett)
{
    m_SecondStep = true;
    Unknown19 = false;
    m_StoppedAtStepEnd = false;
    m_StopAtStepEnd = false;
    m_Move = MOVE_Forward;
    m_Exiting = false;
    StartMove();
    BeginClimbing(Garrett);
    ForceBody(Garrett);
    Garrett->bUpdatePhysHeight = 0;
    Garrett->SetNoiseEnabled(true);
}

// FUNCTION: 0x10B4A380
void GSWallClimb::TurnBack(int Move)
{
    m_StopAtStepEnd = false;
    m_StoppedAtStepEnd = false;
    switch (Move)
    {
    case MOVE_Forward:
        if (m_SecondStep)
            MirrorClimbAnim(ANIM_WallClimbUp2);
        else
            MirrorClimbAnim(ANIM_WallClimbUp1);
        m_AnimMove = Move;
        m_SecondStep = !m_SecondStep;
        return;
    case MOVE_Backward:
        if (m_SecondStep)
            MirrorClimbAnim(ANIM_WallClimbDown1);
        else
            MirrorClimbAnim(ANIM_WallClimbDown2);
        m_AnimMove = Move;
        m_SecondStep = !m_SecondStep;
        return;
    case MOVE_Left:
        if (m_SecondStep)
            MirrorClimbAnim(ANIM_WallClimbLeft1);
        else
            MirrorClimbAnim(ANIM_WallClimbLeft2);
        m_AnimMove = Move;
        return;
    case MOVE_Right:
        if (m_SecondStep)
            MirrorClimbAnim(ANIM_WallClimbRight1);
        else
            MirrorClimbAnim(ANIM_WallClimbRight2);
        break;
    }
    m_AnimMove = Move;
}

// FUNCTION: 0x10B4A4D0
void GSWallClimb::ChangeMove(int Move)
{
    m_StopAtStepEnd = false;
    m_StoppedAtStepEnd = false;
    switch (Move)
    {
    case MOVE_Forward:
        if (m_SecondStep)
            PlayClimbAnim(ANIM_WallClimbUp1);
        else
            PlayClimbAnim(ANIM_WallClimbUp2);
        m_AnimMove = Move;
        break;
    case MOVE_Backward:
        if (m_SecondStep)
            PlayClimbAnim(ANIM_WallClimbDown2);
        else
            PlayClimbAnim(ANIM_WallClimbDown1);
        m_AnimMove = Move;
        break;
    case MOVE_Left:
        if (m_SecondStep)
            PlayClimbAnim(ANIM_WallClimbLeft2);
        else
            PlayClimbAnim(ANIM_WallClimbLeft1);
        m_AnimMove = Move;
        m_SecondStep = !m_SecondStep;
        break;
    case MOVE_Right:
        if (m_SecondStep)
            PlayClimbAnim(ANIM_WallClimbRight2);
        else
            PlayClimbAnim(ANIM_WallClimbRight1);
        m_SecondStep = !m_SecondStep;
        m_AnimMove = Move;
        break;
    default:
        m_AnimMove = Move;
        break;
    }
}

// FUNCTION: 0x10B4A7D0
int GSWallClimb::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    if (m_Move == m_AnimMove)
    {
        if (!m_StopAtStepEnd)
            PlayStep(m_AnimMove);
        else
            m_StoppedAtStepEnd = true;
    }
    else
        ChangeMove(m_Move);
    GetAnimator()->SetRate(GetMoveSpeedMultiplier(), m_Anim);
    return GetState();
}
