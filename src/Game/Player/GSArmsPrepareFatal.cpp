#include "Game/Player/GSArmsPrepareFatal.h"

#include "Game/AI/AIEnums.h"
#include "Game/Player/GarrettHands.h"
#include "Game/Player/cPlayerAnimator.h"
#include "Game/World/ActorExtra.h"
#include "T3Player/T3PlayerClasses.h"

// The animations come in the order of GARRETT_SPEEDS: the faster he moves, the later one he draws back with.

// FUNCTION: 0x10B3D490
GSArmsPrepareFatal::GSArmsPrepareFatal()
{
}

// FUNCTION: 0x10B3D4B0
int GSArmsPrepareFatal::GetState()
{
    return PSTATE_ArmsPrepareFatal;
}

// FUNCTION: 0x10B4D650
void GSArmsPrepareFatal::OnEnter(AGarrett* Garrett)
{
    Extra(Garrett->WeaponHolding)->GetByteProperty(PROP_WeaponStance, &m_WeaponStance);
    if (Garrett->InputSpeed <= GSP_IDLE)
    {
        if (m_WeaponStance == eWS_DAGGER)
            m_Anim = ANIM_BackstabDrawBackS + Garrett->InputSpeed;
        else
            m_Anim = ANIM_BlackjackDrawBackS + Garrett->InputSpeed;
    }
    GetAnimator()->Play(m_Anim, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    GetAnimator()->Stop(GetClosedHandAnim(m_WeaponStance));
    Garrett->BodyMovementType = ERT_RotateBodyOnly;
    m_Cancelled = false;
}

// FUNCTION: 0x10B4D6F0
void GSArmsPrepareFatal::OnExit(AGarrett* Garrett)
{
    if (m_Anim != ANIM_NONE)
    {
        GetAnimator()->Stop(m_Anim);
        m_Anim = ANIM_NONE;
    }
    GetAnimator()->Play(GetClosedHandAnim(m_WeaponStance), -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    Garrett->BodyMovementType = ERT_Normal;
}

// FUNCTION: 0x10B4D760
int GSArmsPrepareFatal::OnAnimEnd(AGarrett* Garrett, int Anim)
{
    if (m_Cancelled)
    {
        GetAnimator()->Stop(Anim);
        m_Anim = ANIM_NONE;
        return PSTATE_ArmsNone;
    }
    if (Garrett->InputSpeed <= GSP_IDLE)
    {
        if (m_WeaponStance == eWS_DAGGER)
            m_Anim = ANIM_BackstabDrawBackLoopS + Garrett->InputSpeed;
        else
            m_Anim = ANIM_BlackjackDrawBackLoopS + Garrett->InputSpeed;
    }
    if (m_Anim != ANIM_NONE)
        GetAnimator()->Play(m_Anim, -1.0f, 1.0f, ANIM_NONE, 0, 0, -1.0f);
    return GetState();
}
