#ifndef GAME_AI_PLAYERPAWN_H
#define GAME_AI_PLAYERPAWN_H

class APawn;
class ULevel;

APawn* GetPlayerPawn(ULevel* Level);    // 0 if there is none

// The other pawn closest to the player, or 0. Hidden pawns do not count, and dead ones only without
// OnlyAlive.
APawn* GetPawnNearestToPlayer(ULevel* Level, bool OnlyAlive);

#endif // GAME_AI_PLAYERPAWN_H
