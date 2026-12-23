#include "Game/Player/GSArmsSheath.h"

#include "Game/AI/AIEnums.h"
#include "Game/Core/Class_10E6BEA8.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/Player/cPlayerAnimTable.h"
#include "Game/World/cRigidAttachmentManager.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10B3D350
GSArmsSheath::GSArmsSheath()
{
}

// FUNCTION: 0x10B3D370
int GSArmsSheath::GetState()
{
    return PSTATE_ArmsSheath;
}

// FUNCTION: 0x10B4CA50
void GSArmsSheath::OnExit(AGarrett* Garrett)
{
    Garrett->WeaponStanceTypeHolding = eWS_NONE;
    if (Garrett->WeaponHolding)
    {
        GEngineSystems->m_RigidAttachments->Virtual6(Garrett->WeaponHolding);
        GEngineSystems->m_DeletionQueue->Add(Garrett->WeaponHolding);
    }
    Garrett->WeaponHolding = 0;
    if (Garrett->ArrowHolding)
    {
        GEngineSystems->m_RigidAttachments->Virtual6(Garrett->ArrowHolding);
        GEngineSystems->m_DeletionQueue->Add(Garrett->ArrowHolding);
    }
    Garrett->ArrowHolding = 0;
}

// FUNCTION: 0x10B4CC70
int GSArmsSheath::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    if (Anim == ANIM_BowFire)
        return GetState();
    GetAnimator()->FUN_10b398b0(BONE_Root);
    Unknown10 = 1;
    return PSTATE_ArmsNone;
}

// FUNCTION: 0x10B4D050
void GSArmsSheath::OnEnter(AGarrett* Garrett)
{
    if (Garrett->WeaponHolding && Garrett->WeaponStanceTypeHolding)
    {
        Unknown14 = 0;
        Unknown10 = 0;
        FUN_10b4cad0(Garrett);
    }
}
