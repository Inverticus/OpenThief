#ifndef GAME_WORLD_CSPELLWEAPONMANAGER_H
#define GAME_WORLD_CSPELLWEAPONMANAGER_H

#include "Game/Core/cActorManager.h"
#include "Game/World/cWeaponStats.h"

// Magic wands, and the spells they shoot.
class cSpellWeaponManager : public cActorManager, public cWeaponStats
{
public:
    cSpellWeaponManager();
    virtual ~cSpellWeaponManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual int Tick(AActor* Actor, void* Data, float DeltaTime);

    virtual float GetRefireRate(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual int Unknown1(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual float GetRange(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual float Unknown3(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual void AppendContactStimuli(AActor* Weapon, int Unknown1, cArray<FStimulusAmount>* Found, int Unknown2);
    virtual int IsRanged(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual float GetProjectileSpeed(AActor* Weapon, int Unknown1, AActor* Attacker);

    int FUN_10accaa0(AActor* Weapon, int Unknown1, int Unknown2, int Unknown3, int Unknown4, int Unknown5,
                     int Unknown6);
};

#endif // GAME_WORLD_CSPELLWEAPONMANAGER_H
