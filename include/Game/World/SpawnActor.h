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
// A package of classes, by the name of its file or of the one it belongs to.
UObject* LoadPackage(UObject* Outer, const char* FileName, int Flags, int Unknown);

#endif // GAME_WORLD_SPAWNACTOR_H
