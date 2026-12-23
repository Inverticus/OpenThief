#ifndef GAME_WORLD_CROTATINGACTORMANAGER_H
#define GAME_WORLD_CROTATINGACTORMANAGER_H

#include "Game/Core/cActorManager.h"

// Turns the actors that have a RotationRate.
class cRotatingActorManager : public cActorManager
{
public:
    // Takes the actor on when its RotationRate is not zero.
    void AddIfRotating(AActor* Actor, int Unknown);
};

#endif // GAME_WORLD_CROTATINGACTORMANAGER_H
