#include "Game/Player/GSAirNoReact.h"

#include "Game/Core/cGameSystems.h"
#include "Game/Input/cCommandPresses.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Player/cMechanicalEye.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/Player/cPlayerTurner.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x109474F0 ?GetState@GSAirNoReact@@UAEHXZ

// FUNCTION: 0x10B3D0F0
GSAirNoReact::GSAirNoReact()
{
}

// FUNCTION: 0x10B49120
void GSAirNoReact::OnEnter(AGarrett* Garrett)
{
    if (Garrett->isCrouching)
        GetAnimator()->Play(ANIM_MainIdleCrouching, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    else
        GetAnimator()->Play(ANIM_MainIdle, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    GGameSystems->m_MechanicalEye->Allow();
}

// FUNCTION: 0x10B49170
void GSAirNoReact::OnExit(AGarrett* Garrett)
{
    GGameSystems->m_MechanicalEye->Disallow();
    GetCommandPresses()->Clear(COMMAND_Jump);
}

// FUNCTION: 0x10B491A0
int GSAirNoReact::OnBodyStateChanged(int BodyState)
{
    switch (BodyState)
    {
    case cCharacterBody::STATE_OnGround:
        return PSTATE_Ground;
    default:
        return GetState();
    }
}

// FUNCTION: 0x10B491C0
int GSAirNoReact::CheckInput(AGarrett* Garrett)
{
    GetPlayerTurner()->TurnHeadAndBody(Garrett, 1.0f);
    if (GetPhysicsObject(Garrett)->GetCharacterBody()->m_State == cCharacterBody::STATE_OnGround)
        return PSTATE_Ground;
    return GetState();
}
