#ifndef GAME_WORLD_SPAWNACTOR_H
#define GAME_WORLD_SPAWNACTOR_H

#include "Core/Core.h"

class AActor;
class cString;
class ULevel;

// Has the level spawn an actor, then places and turns it and announces MSG_ActorMoved.
AActor* SpawnActor(ULevel* Level, UClass* Class, int, int, FVector Location, FVector, FRotator Rotation,
                   FRotator RotationRate, bool);

UClass* FindClassByName(const cString* Name); // whatever the case of its letters

#endif // GAME_WORLD_SPAWNACTOR_H
