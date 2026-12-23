#include "Game/Player/GSAirBody.h"

#include "Game/Core/cEngineSystems.h"
#include "Game/Physics/cCharacterBody.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D400
GSAirBody::GSAirBody()
{
}

// FUNCTION: 0x10B3D420
int GSAirBody::GetState()
{
    return PSTATE_AirBody;
}

// FUNCTION: 0x10B4F430
void GSAirBody::OnEnter(AGarrett* Garrett)
{
    if (Garrett->isCrouching)
        GetAnimator()->Play(ANIM_BodyCarryIdleCrouching, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    else
        GetAnimator()->Play(ANIM_BodyCarryIdle, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    ForceBody(Garrett);
    DisableItemSearch(Garrett);
}

// FUNCTION: 0x10B4F490
void GSAirBody::OnExit(AGarrett* Garrett)
{
    FreeArms(Garrett);
    EnableItemSearch(Garrett);
}

// FUNCTION: 0x10B4F4E0
int GSAirBody::OnBodyStateChanged(int BodyState)
{
    switch (BodyState)
    {
    case cCharacterBody::STATE_OnGround:
        return Extra((AGarrett*)GEngineSystems->m_PlayerPawn)->IsCarryingBody() ? PSTATE_GroundBody : PSTATE_Ground;
    default:
        return GetState();
    }
}
