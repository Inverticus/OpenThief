#ifndef GAME_WORLD_OUTOFWORLD_H
#define GAME_WORLD_OUTOFWORLD_H

class AActor;

// An actor out of the world is neither drawn nor simulated, as when it is carried.
void TakeOutOfWorld(AActor* Actor);
void PutInWorld(AActor* Actor);

// It stays in the world, but nothing touches or moves it any more.
bool RemoveFromPhysics(AActor* Actor);

#endif // GAME_WORLD_OUTOFWORLD_H
