#ifndef GAME_WORLD_ACTORVIEW_H
#define GAME_WORLD_ACTORVIEW_H

class AActor;

// Whether the actor is near the player, within the level's LeavingDistance, or in front of the camera.
bool IsActorWithinView(AActor* Actor);

#endif // GAME_WORLD_ACTORVIEW_H
