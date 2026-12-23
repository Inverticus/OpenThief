#include "Game/Player/GSGroundBody.h"

#include "Game/Audio/cGameSounds.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/cLockPickController.h"
#include "Game/Player/cMechanicalEye.h"
#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D3D0
GSGroundBody::GSGroundBody()
{
}

// FUNCTION: 0x10B3D3F0
int GSGroundBody::GetState()
{
    return PSTATE_GroundBody;
}

// FUNCTION: 0x10B4EB60
void GSGroundBody::OnEnter(AGarrett* Garrett)
{
    Unknown18 = false;
    GetAnimator()->Play(ANIM_BodyCarry, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    GetAnimator()->Play(ANIM_BodyCarryIdle, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    Unknown10 = 0;
    Garrett->InputSpeed = GSP_IDLE;
    ForceBody(Garrett);
    DisableItemSearch(Garrett);
    GGameSystems->m_MechanicalEye->Allow();
}

// FUNCTION: 0x10B4EC00
void GSGroundBody::OnExit(AGarrett* Garrett)
{
    FreeArms(Garrett);
    EnableItemSearch(Garrett);
    GGameSystems->m_MechanicalEye->Disallow();
}

// FUNCTION: 0x10B4EC30
cLookLimits GSGroundBody::GetLookLimits()
{
    return cLookLimits(0x2AAA, 0xAAA, 0x1FFF, 0x2AAA, 0x2AAA);
}

// FUNCTION: 0x10B4EC60
int GSGroundBody::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    if (Anim == ANIM_BodyCarryRelease)
    {
        if (Extra(Garrett)->IsCarryingBody())
        {
            GGameSystems->m_Sounds->Play(cGameSounds::SOUND_CantDrop, 0);
            GetAnimator()->Play(ANIM_BodyCarry, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
            GetAnimator()->Play(ANIM_BodyCarryIdle, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
            Unknown18 = false;
            return GetState();
        }
        return PSTATE_Ground;
    }
    return GetState();
}
