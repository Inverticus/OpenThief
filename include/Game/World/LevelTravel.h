#ifndef GAME_WORLD_LEVELTRAVEL_H
#define GAME_WORLD_LEVELTRAVEL_H

#include "Core/Core.h"

class AActor;

// The player cannot leave the map while more of these were called to disable it than to enable it.
void DisableTravel();
void EnableTravel();

// Has the player travel to a map, soon after. Nothing happens for any other actor.
void RequestTravel(AActor* Player, const FString& MapName, const FString& TeleportName, int Unknown1, int Unknown2,
                   FString FirstVisitGlobalVar, int Unknown3);

#endif // GAME_WORLD_LEVELTRAVEL_H
