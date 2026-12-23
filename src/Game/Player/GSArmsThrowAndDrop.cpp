#include "T3Player/T3PlayerClasses.h"
#include "Game/AI/AIEnums.h"
#include "Game/Audio/cGameSounds.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Player/GSArmsThrowAndDrop.h"
#include "Game/Player/cLockPickController.h"
#include "Game/Player/GarrettDirections.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/cMechanicalEye.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/Player/cPlayerTurner.h"

// FUNCTION: 0x10B4CCF0
GSArmsThrowAndDrop::GSArmsThrowAndDrop()
{
    m_AnimationEnded = false;
    Unknown11 = false;
}

// FUNCTION: 0x10B4CD10
int GSArmsThrowAndDrop::GetState()
{
    return PSTATE_ArmsThrowAndDrop;
}

// FUNCTION: 0x10B4CD20
int GSArmsThrowAndDrop::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    m_AnimationEnded = true;
    return GetState();
}

// FUNCTION: 0x10B4CD30
int GSArmsThrowAndDrop::CheckInput(AGarrett* Garrett)
{
    GGameSystems->m_MechanicalEye->Disallow();
    if (m_AnimationEnded)
        return PSTATE_ArmsNone;
    if (!Extra(Garrett)->IsFlattenedOnWall())
    {
        GetCameraFollower()->FollowCamera(Garrett);
        GetPlayerTurner()->TurnHeadAndBody(Garrett, 1.0f);
    }
    return GetState();
}

// FUNCTION: 0x10B4D300
void GSArmsThrowAndDrop::OnEnter(AGarrett* Garrett)
{
    m_AnimationEnded = false;
    GGameSystems->m_Sounds->Play(cGameSounds::SOUND_Throw, 0);

    bool Drop = Garrett->throwVel <= Garrett->MinThrowForce;
    bool Right;
    if (Extra(Garrett)->IsFlattenedOnWall())
    {
        int BodyAnim = GetAnimator()->GetBodyAnim();
        if (BodyAnim == ANIM_Wall_Flatten_Idle)
        {
            // Standing still against the wall: the side he looks to.
            FVector Side = GetFlatRight(Garrett);
            FVector Look = GetFlatForward(Garrett);
            Right = Side.X * Look.X + Side.Y * Look.Y + Side.Z * Look.Z >= 0.0f;
        }
        else
            Right = BodyAnim == ANIM_Wall_Flatten_Left;
    }
    else
        Right = Garrett->WeaponStanceTypeHolding == eWS_BOW;

    if (Drop)
    {
        if (Garrett->isCrouching)
        {
            if (Right)
                GetAnimator()->Play(ANIM_Drop_Crouch_Right, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
            else
                GetAnimator()->Play(ANIM_Drop_Crouch_Left, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
        }
        else
        {
            if (Right)
                GetAnimator()->Play(ANIM_Drop_Right, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
            else
                GetAnimator()->Play(ANIM_Drop_Left, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
        }
    }
    else
    {
        if (Garrett->isCrouching)
        {
            if (Right)
                GetAnimator()->Play(ANIM_Throw_Crouch_Short_Right, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
            else
                GetAnimator()->Play(ANIM_Throw_Crouch_Short_Left, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
        }
        else
        {
            if (Right)
                GetAnimator()->Play(ANIM_Throw_Short_Right, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
            else
                GetAnimator()->Play(ANIM_Throw_Short_Left, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
        }
    }
}
