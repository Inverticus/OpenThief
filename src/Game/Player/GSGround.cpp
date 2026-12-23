#include "T3Player/T3PlayerClasses.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Player/GSGround.h"
#include "Game/Player/LookSpeed.h"
#include "Game/Player/cMechanicalEye.h"
#include "Game/Player/cPlayerAnimator.h"

extern float GGroundLookSpeed; // what the look speed goes back to when he leaves the ground

// FUNCTION: 0x10B4FA70
void GSGround::OnExit(AGarrett* Garrett)
{
    if (Garrett->isCrouching && !Unknown10 && !Garrett->bInBowDraw)
        Uncrouch(Garrett);
    GGameSystems->m_MechanicalEye->Disallow();
    SetBaseLookSpeed(GGroundLookSpeed);
}

// FUNCTION: 0x10B4FBC0
cLookLimits GSGround::GetLookLimits()
{
    return cLookLimits(0x3F9C, 0x3666, 0x4000, 0x3000, 0x3000);
}

// FUNCTION: 0x10B4FBF0
void GSGround::PlayBodyAnim(int Anim, int BlendAnim, float Start, float TweenScale, float BlendWeight, bool Now,
                            float BlendStart)
{
    m_BlendWeight = BlendWeight;
    m_BlendAnim = BlendAnim;
    m_Anim = Anim;
    if (GetAnimator()->GetBodyAnim() != Anim)
        GetAnimator()->Play(m_Anim, Start, TweenScale, m_BlendAnim, m_BlendWeight, Now, BlendStart);
    else
        GetAnimator()->SetBlendAnim(m_Anim, m_BlendAnim, m_BlendWeight, 0, BlendStart);
}

// FUNCTION: 0x10B4FF00
GSGround::GSGround()
    : Unknown28(false), Unknown34(0.66f), Unknown38(false), Unknown50(0, 0, 0)
{
}
