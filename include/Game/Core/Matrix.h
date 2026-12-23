#ifndef GAME_CORE_MATRIX_H
#define GAME_CORE_MATRIX_H

#include "Core/Core.h"

// A 4 by 4 matrix for row vectors: the last row moves.
struct FMatrix
{
    FMatrix() {}
    FMatrix operator*(const FMatrix& Other) const; // this one first, then Other

    FLOAT M[4][4];
};

class FTranslationMatrix : public FMatrix
{
public:
    FTranslationMatrix(const FVector& Offset);
};

class FScaleMatrix : public FMatrix
{
public:
    FScaleMatrix(const FVector& Scale);
};

extern FMatrix GIdentityMatrix;         // 0x10F2C8E8

#endif // GAME_CORE_MATRIX_H
