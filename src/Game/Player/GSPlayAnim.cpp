#include "Game/Player/GSPlayAnim.h"

#include "Core/Core.h"
#include "Game/Core/FCoords.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/Player/cPlayerTurner.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B4BB40
GSPlayAnim::GSPlayAnim()
{
    Unknown14 = 0;
}

// FUNCTION: 0x10B4BB60
int GSPlayAnim::Update(AGarrett* Garrett)
{
    ApplyAnimMotion(Garrett);
    return GetState();
}

// The body stays as the animation has it: the head turns, up to a quarter turn either way.
// FUNCTION: 0x10B4BB80
int GSPlayAnim::CheckInput(AGarrett* Garrett)
{
    GetPlayerTurner()->ApplyLookInput(Garrett, 1.0f);
    int HeadYaw = Garrett->HeadRot.Yaw;
    int Turn = Garrett->Rotation.Yaw - HeadYaw;
    if (Turn > 0x3FFF || Turn < -0x3FFF)
        Garrett->HeadRot.Yaw = (int)(HeadYaw - Garrett->newYawRot);
    if (!GetAnimator()->HasAnim(Garrett->AnimToPlay))
        GetAnimator()->Play(Garrett->AnimToPlay, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    return GetState();
}

// FUNCTION: 0x10B4BC30
int GSPlayAnim::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    if (Anim == Garrett->AnimToPlay)
        return m_NextState;
    return GetState();
}

// FUNCTION: 0x10B4BF20
void GSPlayAnim::OnEnter(AGarrett* Garrett)
{
    BeginScriptedMove(Garrett);
    m_NextState = Garrett->NextState;
    switch (m_NextState)
    {
    case PSTATE_AirNoReact:
        ForceArms(Garrett);
        break;
    default:
        ForceBody(Garrett);
        break;
    }
    GetAnimator()->Play(Garrett->AnimToPlay, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    FVector Offset = *GetAnimator()->GetBaseTranslation(Garrett->AnimToPlay);
    FCoords Coords(FVector(0.0f, 0.0f, 0.0f));
    Coords.Rotate(Garrett->Rotation);
    Offset = Coords.Transform(Offset);
    Garrett->bUpdatePhysHeight = 0;
}

// FUNCTION: 0x10B4C060
void GSPlayAnim::OnExit(AGarrett* Garrett)
{
    FreeArms(Garrett);
    DropBody(Garrett);
    GetPhysicsObject(Garrett)->Virtual17();
    Garrett->bUpdatePhysHeight = 1;
}
