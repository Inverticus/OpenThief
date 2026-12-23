#include "Game/World/cSpellWeaponManager.h"

#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ACC3E0
cSpellWeaponManager::~cSpellWeaponManager()
{
    GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10ACC440
float cSpellWeaponManager::GetRefireRate(AActor* Weapon, int Unknown1, AActor* Attacker)
{
    if (Attacker)
    {
        float Rate = 0.0f;
        if (Attacker->GetPropertyValue(PROP_ArrowRefireRate, (int*)&Rate))
            return Rate;
    }
    return -1.0f;
}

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

// FUNCTION: 0x10ACC4D0
cSpellWeaponManager::cSpellWeaponManager()
{
    GMessageRouter->Register(this, MSG_ActorLoaded, ANY_SENDER, ANY_KEY);
}

// FUNCTION: 0x10ACC540 ??_GcSpellWeaponManager@@UAEPAXI@Z
