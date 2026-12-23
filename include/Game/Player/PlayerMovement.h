#ifndef GAME_PLAYER_PLAYERMOVEMENT_H
#define GAME_PLAYER_PLAYERMOVEMENT_H

#include "Core/Core.h"

class AActor;
class AGarrett;

int IsMoveStickPushed();
float GetMoveSpeedMultiplier(); // how far the move stick is pushed, less when walking or creeping

// One frame of Garrett walking himself to moveToLoc, and of turning his body to moveToYaw while his head stays
// where it is. Rate 0: the usual one. Returns how far the body turned.
void MoveTowardTarget(AGarrett* Garrett);
int TurnTowardTarget(AGarrett* Garrett, float Rate);

// Looks for a ladder or rope in front of Garrett and keeps it in ladderToMount or ropeToMount.
bool FindClimbable(AGarrett* Garrett, const FVector& Offset);
bool FindClimbableAtHead(AGarrett* Garrett);
bool FindClimbableAtFeet(AGarrett* Garrett);

// Keeps the ladder between Start and End in ladderToMount.
bool __stdcall FindLadder(AGarrett* Garrett, const FVector& Start, const FVector& End);
// Whether something is in the way beside the climbable, between it and Garrett's height.
bool __stdcall FUN_10b505c0(AGarrett* Garrett, AActor* Climbable);

// Uses what Garrett looks at (AGarrett::curTarget), with the item in his hand.
void Frob(AGarrett* Garrett);

// Makes Target what Garrett looks at (AGarrett::curTarget): highlights it and takes the highlight off the one
// before. 0 for none.
void SetCurTarget(AGarrett* Garrett, AActor* Target);

#endif // GAME_PLAYER_PLAYERMOVEMENT_H
