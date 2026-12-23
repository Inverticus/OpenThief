#ifndef GAME_WORLD_CMELEEWEAPONMANAGER_H
#define GAME_WORLD_CMELEEWEAPONMANAGER_H

#include "Game/Core/cActorManager.h"
#include "Game/World/cWeaponStats.h"

// Swords, hammers and what else is swung at an enemy.
class cMeleeWeaponManager : public cActorManager, public cWeaponStats
{
public:
    cMeleeWeaponManager();
    virtual ~cMeleeWeaponManager();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void Unknown15();

    virtual float GetRefireRate(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual int Unknown1(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual float GetRange(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual float Unknown3(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual void AppendContactStimuli(AActor* Weapon, int Unknown1, cArray<FStimulusAmount>* Found, int Unknown2);
    virtual int IsRanged(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual float GetProjectileSpeed(AActor* Weapon, int Unknown1, AActor* Attacker);
};

#endif // GAME_WORLD_CMELEEWEAPONMANAGER_H
