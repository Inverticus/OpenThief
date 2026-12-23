#include "Game/Player/GSGroundBow.h"

#include "Game/Physics/cCharacterBody.h"
#include "Game/Player/LookSpeed.h"
#include "Game/Player/PlayerMovement.h"
#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

extern float GLookSpeedBeforeBow;

// FUNCTION: 0x10947420 ?GetState@GSGroundBow@@UAEHXZ

// FUNCTION: 0x10B3D380
GSGroundBow::GSGroundBow()
{
}

// FUNCTION: 0x10B4E5E0
void GSGroundBow::OnEnter(AGarrett* Garrett)
{
    if (Garrett->isCrouching)
        GetAnimator()->Play(ANIM_MainIdleCrouching, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    else
        GetAnimator()->Play(ANIM_MainIdle, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    m_MoveDirection = MOVE_None;
    Garrett->InputSpeed = GSP_IDLE;
    GLookSpeedBeforeBow = GetBaseLookSpeed();
    SetBaseLookSpeed(0.2f);
    SetCurTarget(Garrett, 0);
}

// FUNCTION: 0x10B4E650
void GSGroundBow::OnExit(AGarrett* Garrett)
{
    SetBaseLookSpeed(GLookSpeedBeforeBow);
}

// FUNCTION: 0x10B4E660
cLookLimits GSGroundBow::GetLookLimits()
{
    return cLookLimits(0x3000, 0x4000, 0x4000, 0x3000, 0x3000);
}

// FUNCTION: 0x10B4E680
int GSGroundBow::OnBodyStateChanged(int BodyState)
{
    if (BodyState != cCharacterBody::STATE_InAir)
        return GetState();
    return PSTATE_AirBow;
}
