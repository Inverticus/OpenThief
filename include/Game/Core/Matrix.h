#ifndef GAME_CORE_MATRIX_H
#define GAME_CORE_MATRIX_H

#include "Core/CoreClasses.h"
#include "Game/Core/cMatrix3.h"

struct cMatrixRow : public FPlane
{
    cMatrixRow(float InX, float InY, float InZ, float InW)
    {
        X = InX;
        Y = InY;
        Z = InZ;
        W = InW;
    }
};

// A 4 by 4 matrix for row vectors: the last row moves.
struct FMatrix
{
    FMatrix() {}
    FMatrix(const FPlane& X, const FPlane& Y, const FPlane& Z, const FPlane& W); // its rows
    FMatrix operator*(const FMatrix& Other) const; // this one first, then Other

    cMatrix3 GetRotation() const;
    void SetRotation(const cMatrix3& Rotation); // the first three rows

    void SetIdentity()
    {
        M[0][0] = M[1][1] = M[2][2] = M[3][3] = 1.0f;
        M[0][3] = M[1][3] = M[2][3] = 0.0f;
        M[0][1] = M[0][2] = M[1][0] = 0.0f;
        M[3][0] = M[3][1] = M[3][2] = 0.0f;
        M[1][2] = M[2][0] = M[2][1] = 0.0f;
    }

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
