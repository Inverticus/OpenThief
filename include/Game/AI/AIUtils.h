#ifndef GAME_AI_AIUTILS_H
#define GAME_AI_AIUTILS_H

#include "Core/Core.h"

class PawnWrapper;

// Small helpers of the AI.

// Index + Step, brought back into 0..Count-1.
int AddWrapped(int Index, int Step, int Count);

// Reads the number behind Name ("Count=") and moves Stream past it.
void ParseAndSkip(const TCHAR** Stream, const TCHAR* Name, int* Value);
void ParseAndSkip(const TCHAR** Stream, const TCHAR* Name, float* Value);

// Seen from above, is the point to the left of where someone at Eye is facing?
int IsOnLeft(const FVector& Point, const FVector& Eye, const FRotator& Facing);

bool IsInOpenSpace(const FVector& Point); // not inside the solid part of the level
int GetZone(const FVector& Point);      // the zone of the level that the point is in; -1 in solid space

// Where the pawn is when it stands on the navigation mesh at Point. False if there is no mesh there.
bool GetStandingLocation(PawnWrapper* Pawn, FVector* Location, FVector* Point);

#endif // GAME_AI_AIUTILS_H
