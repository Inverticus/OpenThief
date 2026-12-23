#ifndef GAME_WORLD_CLOCKTURNER_H
#define GAME_WORLD_CLOCKTURNER_H

#include "Core/Core.h"

class AActor;

// Turns the moving parts of a lock while it is picked.
class cLockTurner
{
public:
    cLockTurner();
    virtual ~cLockTurner();

    // Turns Part, from the rotation it is attached with, to the fraction of that pitch.
    void Turn(AActor* Part, const FRotator& From, float Fraction, int Pitch);
    void TurnShaking(AActor* Part, const FRotator& From, float Fraction, int Pitch);
};

#endif // GAME_WORLD_CLOCKTURNER_H
