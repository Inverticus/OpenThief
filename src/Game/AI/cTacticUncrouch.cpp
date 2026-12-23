#include "Game/AI/cTacticUncrouch.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/AI/cStateRangedCombat.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BDB4C0
cTacticUncrouch::cTacticUncrouch(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat)
    : cTactic(Brain, Factory, Combat)
{
}

// FUNCTION: 0x10BDECC0
void cTacticUncrouch::NotifyActivated(bool Resumed)
{
    AActor* Weapon = Virtuals(m_Brain->GetPawn()->GetPawn())->GetHeldItem();
    if (m_Combat)
        ((cStateRangedCombat*)m_Combat)->SetCrouched(false);

    if (Weapon)
    {
        unsigned char WeaponStance = eWS_NONE;
        if (Extra(Weapon)->GetByteProperty(PROP_WeaponStance, &WeaponStance))
        {
            GetMovement();
            switch (WeaponStance)
            {
            case eWS_RIFLE:
                PlayMotion(MOTION_TransitionToRifleAim, 1.5f);
                break;
            case eWS_PISTOL:
                PlayMotion(MOTION_TransitionToPistolAim, 1.5f);
                break;
            }
        }
    }
}
