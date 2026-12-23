#include "Game/Player/GSArmsFatal.h"

#include "Game/Player/cPlayerAnimTable.h"
#include "Game/Player/GarrettHands.h"
#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D2F0
GSArmsFatal::GSArmsFatal()
{
}

// FUNCTION: 0x10B3D310
int GSArmsFatal::GetState()
{
    return PSTATE_ArmsFatal;
}

// FUNCTION: 0x10B4D920
void GSArmsFatal::OnExit(AGarrett* Garrett)
{
    Garrett->BodyMovementType = ERT_Normal;
    if (m_Anim != ANIM_NONE)
    {
        GetAnimator()->Stop(m_Anim);
        m_Anim = ANIM_NONE;
    }
    GetAnimator()->Play(GetClosedHandAnim(m_WeaponStance), -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    Garrett->AIToAttack = 0;
    Garrett->closestAIInRange = 0;
    GetAnimator()->FUN_10b398b0(BONE_Root);
}

// FUNCTION: 0x10B4D9B0
int GSArmsFatal::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    GetAnimator()->Stop(Anim);
    m_Anim = ANIM_NONE;
    if ((Anim >= ANIM_BlackjackStrikeS && Anim <= ANIM_BlackjackStrikeFull_3P)
        || (Anim >= ANIM_BackstabStrikeS && Anim <= ANIM_BackstabStrikeFull_3P))
        return PSTATE_ArmsNone;
    return GetState();
}

// FUNCTION: 0x10B4DFD0
int GSArmsFatal::CheckInput(AGarrett* Garrett)
{
    if (Garrett->FatalAttackState == eFAS_BodyPrepared && !Unknown11)
        FUN_10b4da00(Garrett);
    return GetState();
}
