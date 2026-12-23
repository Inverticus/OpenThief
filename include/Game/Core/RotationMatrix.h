#ifndef GAME_CORE_ROTATIONMATRIX_H
#define GAME_CORE_ROTATIONMATRIX_H

#include "Game/Core/Matrix.h"

// The rotation by Angles (in degrees), then the move by Translation.
void BuildTransformMatrix(FMatrix* Out, const FVector* Translation, const FVector* Angles);
// The view matrix of something at Position that looks along Direction.
void BuildViewMatrix(FMatrix* Out, const FVector* Position, const FVector* Direction);

#endif // GAME_CORE_ROTATIONMATRIX_H
