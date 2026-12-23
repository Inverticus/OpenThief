#include "Game/World/cSpellWeaponManager.h"

#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ACC480
int cSpellWeaponManager::Unknown1(AActor* Weapon, int Unknown1, AActor* Attacker)
{
    return 2;
}

// FUNCTION: 0x10ACC490
float cSpellWeaponManager::GetRange(AActor* Weapon, int Unknown1, AActor* Attacker)
{
    return 65536.0f;
}

// FUNCTION: 0x10ACC4A0
float cSpellWeaponManager::GetProjectileSpeed(AActor* Weapon, int Unknown1, AActor* Attacker)
{
    float Speed = -1.0f;
    Weapon->GetPropertyValue(PROP_WeaponVelocity, (int*)&Speed);
    return Speed;
}
