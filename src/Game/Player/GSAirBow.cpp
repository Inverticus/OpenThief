#include "Game/Player/GSAirBow.h"

#include "Game/Physics/cCharacterBody.h"
#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D3A0
GSAirBow::GSAirBow()
{
}

// FUNCTION: 0x10B3D3C0
int GSAirBow::GetState()
{
    return PSTATE_AirBow;
}

// FUNCTION: 0x10B4EAF0
void GSAirBow::OnEnter(AGarrett* Garrett)
{
    if (Garrett->isCrouching)
        GetAnimator()->Play(ANIM_BodyCarryIdleCrouching, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    else
        GetAnimator()->Play(ANIM_MainIdle, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
}

// FUNCTION: 0x10B4EB40
int GSAirBow::OnBodyStateChanged(int BodyState)
{
    switch (BodyState)
    {
    case cCharacterBody::STATE_OnGround:
        return PSTATE_GroundBow;
    default:
        return GetState();
    }
}

// FUNCTION: 0x10B4F4B0
int GSAirBow::CheckInput(AGarrett* Garrett)
{
    cCharacterBody* Body = GetPhysicsObject(Garrett)->GetCharacterBody();
    return OnBodyStateChanged(Body->m_State);
}
