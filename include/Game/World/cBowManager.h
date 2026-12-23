#ifndef GAME_WORLD_CBOWMANAGER_H
#define GAME_WORLD_CBOWMANAGER_H

#include "Game/Core/cActorManager.h"
#include "Game/World/cWeaponStats.h"

// The bows of the AI's archers.
class cBowManager : public cActorManager, public cWeaponStats
{
public:
    cBowManager();
    virtual ~cBowManager();

    virtual float GetRefireRate(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual int Unknown1(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual float GetRange(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual float Unknown3(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual void AppendContactStimuli(AActor* Weapon, int Unknown1, cArray<FStimulusAmount>* Found, int Unknown2);
    virtual int IsRanged(AActor* Weapon, int Unknown1, AActor* Attacker);
    virtual float GetProjectileSpeed(AActor* Weapon, int Unknown1, AActor* Attacker);
};

#endif // GAME_WORLD_CBOWMANAGER_H
