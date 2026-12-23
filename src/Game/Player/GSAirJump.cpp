#include "Game/Player/GSAirJump.h"

#include "Core/Core.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Player/cMechanicalEye.h"
#include "Game/Player/cPlayerAnimTable.h"
#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D4C0
GSAirJump::GSAirJump()
{
}

// FUNCTION: 0x10B3D4E0
int GSAirJump::GetState()
{
    return PSTATE_AirJump;
}

// FUNCTION: 0x10B48430
void GSAirJump::OnEnter(AGarrett* Garrett)
{
    m_Anim = ANIM_NONE;
    GetAnimator()->FUN_10b398b0(BONE_Root);
    if (Garrett->InputSpeed == GSP_IDLE)
        m_Anim = ANIM_JumpIdleLoad;
    if (m_Anim != ANIM_NONE)
        GetAnimator()->Play(m_Anim, -1.0f, 1.0f, ANIM_NONE, 0.0f, false, -1.0f);
    GGameSystems->m_MechanicalEye->Disallow();
}

// FUNCTION: 0x10B48510
int GSAirJump::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    if (Anim == ANIM_JumpIdleLoad)
    {
        GetAnimator()->ShowLastFrame(m_Anim);
        GetAnimator()->PauseBody();
        return PSTATE_Air;
    }
    return GetState();
}
