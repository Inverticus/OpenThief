#ifndef GAME_WORLD_CWEAPONSTATS_H
#define GAME_WORLD_CWEAPONSTATS_H

#include "Engine/EngineClasses.h"
#include "Game/World/FContactTransfer.h"

// What the AI asks about a weapon before it attacks. Each kind of weapon has a manager that answers.
// -1 stands for no answer.
class cWeaponStats
{
public:
    virtual float GetRefireRate(AActor* Weapon, int Unknown1, AActor* Attacker) = 0;
    virtual int Unknown1(AActor* Weapon, int Unknown1, AActor* Attacker) = 0;
    virtual float GetRange(AActor* Weapon, int Unknown1, AActor* Attacker) = 0;
    virtual float Unknown3(AActor* Weapon, int Unknown1, AActor* Attacker) = 0;
    virtual void AppendContactStimuli(AActor* Weapon, int Unknown1, cArray<FStimulusAmount>* Found, int Unknown2) = 0;
    virtual int IsRanged(AActor* Weapon, int Unknown1, AActor* Attacker) = 0;
    virtual float GetProjectileSpeed(AActor* Weapon, int Unknown1, AActor* Attacker) = 0;
};

#endif // GAME_WORLD_CWEAPONSTATS_H
