#include "T3Player/T3PlayerClasses.h"

#include "Game/Core/cGameSystems.h"
#include "Game/Input/InputInterface.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Player/cDoorListener.h"
#include "Game/Player/GSLean.h"
#include "Game/Player/cMechanicalEye.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/Player/cPlayerPawnPtr.h"

// The crouching lean animations come in the order of the standing ones, after them.
inline int GetCrouchedLeanOffset(AGarrett* Garrett)
{
    if (Garrett->isCrouching)
        return ANIM_LeanLeftStartCrouching - ANIM_LeanLeftStart;
    return 0;
}

inline bool IsInBowDraw(AGarrett* Garrett)
{
    return Garrett->bInBowDraw;
}

// FUNCTION: 0x10B2BB20
int GSLean::GetState()
{
    return PSTATE_Lean;
}

// FUNCTION: 0x10B3D4F0
GSLean::GSLean()
{
}

// FUNCTION: 0x10B4F510
void GSLean::PlayLeanMotion(AGarrett* Garrett)
{
    if (m_Side == SIDE_Left)
    {
        if (!Garrett->isCrouching)
            GetAnimator()->Play(ANIM_LeanLeftStart, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
        else
            GetAnimator()->Play(ANIM_LeanLeftStartCrouching, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    }
    else
    {
        if (!Garrett->isCrouching)
            GetAnimator()->Play(ANIM_LeanRightStart, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
        else
            GetAnimator()->Play(ANIM_LeanRightStartCrouching, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    }
}

// FUNCTION: 0x10B4F590
void GSLean::PlayLeanMidMotion(AGarrett* Garrett)
{
    if (m_Side == SIDE_Left)
    {
        if (!Garrett->isCrouching)
            GetAnimator()->Play(ANIM_LeanLeftMid, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
        else
            GetAnimator()->Play(ANIM_LeanLeftMidCrouching, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    }
    else
    {
        if (!Garrett->isCrouching)
            GetAnimator()->Play(ANIM_LeanRightMid, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
        else
            GetAnimator()->Play(ANIM_LeanRightMidCrouching, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    }
}

// Cut short on the way out, he goes back from where he is.
// FUNCTION: 0x10B4F610
void GSLean::PlayLeanEndMotion(AGarrett* Garrett)
{
    int Anim;
    if (m_Side == SIDE_Left)
        Anim = GetCrouchedLeanOffset(Garrett) + ANIM_LeanLeftEnd;
    else
        Anim = GetCrouchedLeanOffset(Garrett) + ANIM_LeanRightEnd;
    if (m_MotionEnded)
        GetAnimator()->Play(Anim, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    else
        GetAnimator()->PlayMirrored(Anim);
}

// FUNCTION: 0x10B4F7B0
void GSLean::OnEnter(AGarrett* Garrett)
{
    m_Side = !GetInputInterface()->IsCommandHeld(COMMAND_LeanLeft);
    PlayLeanMotion(Garrett);
    m_FootOffset = GetPlantedFootOffset(Garrett);
    m_Moved = FVector(0.0f, 0.0f, 0.0f);
    m_Releasing = false;
    m_MotionEnded = false;
    if (!Garrett->bInBowDraw)
        GGameSystems->m_MechanicalEye->Allow();
}

// FUNCTION: 0x10B4F860
void GSLean::OnExit(AGarrett* Garrett)
{
    if (!m_MotionEnded)
    {
        cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
        Body->m_AnimMove = FVector(-m_Moved.X, -m_Moved.Y, -m_Moved.Z);
    }
    m_FootOffset = GetPlantedFootOffset(Garrett);
    m_Moved = FVector(0.0f, 0.0f, 0.0f);
    GGameSystems->m_MechanicalEye->Disallow();
    GGameSystems->m_DoorListener->StopListening();
    m_MotionEnded = false;
}

// FUNCTION: 0x10B4F930
int GSLean::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    if (Anim != ANIM_LeanLeftStart && Anim != ANIM_LeanRightStart && Anim != ANIM_LeanLeftStartCrouching
        && Anim != ANIM_LeanRightStartCrouching)
    {
        m_MotionEnded = true;
        return IsInBowDraw(Garrett) ? PSTATE_GroundBow : PSTATE_Ground;
    }
    m_MotionEnded = true;
    PlayLeanMidMotion((AGarrett*)GetPlayerPawnPtr()->Get());
    m_FootOffset = GetPlantedFootOffset(Garrett);
    m_Moved = FVector(0.0f, 0.0f, 0.0f);
    GGameSystems->m_DoorListener->StartListening(Garrett);
    return GetState();
}
