#include "Game/Player/GSPlayAnimNoPhysics.h"

#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D1F0
GSPlayAnimNoPhysics::GSPlayAnimNoPhysics()
{
}

// FUNCTION: 0x10B3D210
int GSPlayAnimNoPhysics::GetState()
{
    return PSTATE_PlayAnimNoPhysics;
}

// FUNCTION: 0x10B4BC20
void GSPlayAnimNoPhysics::OnExit(AGarrett* Garrett)
{
    FreeArms(Garrett);
}

// FUNCTION: 0x10B4BC50
int GSPlayAnimNoPhysics::CheckInput(AGarrett* Garrett)
{
    if (!GetAnimator()->HasAnim(Garrett->AnimToPlay))
        GetAnimator()->Play(Garrett->AnimToPlay, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    return GetState();
}
