#ifndef GAME_WORLD_CLASS_10E6F414_H
#define GAME_WORLD_CLASS_10E6F414_H

#include "Core/Core.h"
#include "Game/Core/Class_10BEA1A0.h"

class AActor;

bool __cdecl MoveTo(AActor* Actor, const FVector* Location);

// The engine system that handles weapons: cEngineSystems' UnknownC0.
class Class_10E6F414 : public Class_10BEA1A0
{
public:
    virtual int FireWeapon(AActor* Weapon, int Unknown1, int Unknown2, int Unknown3, int Unknown4, int Unknown5,
                           int Unknown6, int Unknown7);
    UNKNOWN_VIRTUALS(3, 9);
    virtual void FUN_10ac05c0(AActor* Weapon, AActor* Holder); // the weapon leaves its holder
    virtual void FUN_10ac0720(AActor* Holder, AActor* Weapon);
    virtual void FUN_10ac0830(AActor* Weapon, AActor* Holder); // out of whatever else it is stuck in
};

#endif // GAME_WORLD_CLASS_10E6F414_H
