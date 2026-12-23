#ifndef GAME_AI_SUMSEGMENTS_H
#define GAME_AI_SUMSEGMENTS_H

#include "Core/Core.h"
#include "Game/Core/cArray.h"

float Distance(const FVector& A, const FVector& B);

// The length of the way through the points. Start is not used.
float SumSegments(FVector Start, const cArray<FVector>& Points);

#endif // GAME_AI_SUMSEGMENTS_H
