#include "Game/Player/GSArmsDagger.h"

#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/Core/cString.h"
#include "Game/Player/cPlayerAnimTable.h"
#include "Game/Player/GarrettExtra.h"
#include "Game/Player/GarrettHands.h"
#include "Game/Player/cPlayerAnimator.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D460
GSArmsDagger::GSArmsDagger()
{
}

// FUNCTION: 0x10B3D480
int GSArmsDagger::GetState()
{
    return PSTATE_ArmsDagger;
}

// FUNCTION: 0x10B4DB40
int GSArmsDagger::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    GetAnimator()->Stop(Anim);
    m_Anim = ANIM_NONE;
    Unknown14 = 0;
    return PSTATE_ArmsNone;
}

// FUNCTION: 0x10B4E380
void GSArmsDagger::OnExit(AGarrett* Garrett)
{
    Garrett->BodyMovementType = ERT_Normal;
    if (m_Anim != ANIM_NONE)
    {
        GetAnimator()->Stop(m_Anim);
        m_Anim = ANIM_NONE;
    }
    GetAnimator()->Play(GetClosedHandAnim(m_WeaponStance), -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    GetAnimator()->FUN_10b398b0(BONE_Root);
    USkeletalMeshInstance* Mesh = Extra(Garrett)->GetMeshInstance();
    Mesh->RemoveBoneRotator(Garrett->rightArmBoneNumber, "garrett");
    m_Anim = ANIM_NONE;
}
