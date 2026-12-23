#ifndef GAME_WORLD_ACTORSEARCH_H
#define GAME_WORLD_ACTORSEARCH_H

#include "Game/Core/cArray.h"

class AActor;
struct FVector;

// Fills Actors with those within Radius of Center.
void FUN_10a49da0(cArray<AActor*>* Actors, const FVector* Center, float Radius, int Unknown1, int Unknown2,
                  int Unknown3);

#endif // GAME_WORLD_ACTORSEARCH_H
