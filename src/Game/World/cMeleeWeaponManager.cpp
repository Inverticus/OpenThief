#include "Game/World/cMeleeWeaponManager.h"

#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ACD6A0
cMeleeWeaponManager::cMeleeWeaponManager()
{
}

// FUNCTION: 0x10ACE1D0
float cMeleeWeaponManager::GetRange(AActor* Weapon, int Unknown1, AActor* Attacker)
{
    float WeaponRange = 0.0f;
    Weapon->GetPropertyValue(PROP_MeleeWeaponRange, (int*)&WeaponRange);
    float AttackerRange = 0.0f;
    if (Attacker)
        Attacker->GetPropertyValue(PROP_AddlMeleeAttackRange, (int*)&AttackerRange);
    return AttackerRange + WeaponRange;
}
