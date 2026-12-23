#ifndef GAME_CORE_CMATRIX3_H
#define GAME_CORE_CMATRIX3_H

#include "Core/Core.h"

// A rotation: the axes of the rotated space, one in each row.
struct cMatrix3
{
    cMatrix3() {}
    cMatrix3(float XX, float XY, float XZ, float YX, float YY, float YZ, float ZX, float ZY, float ZZ);

    float M[3][3];
};

inline cMatrix3::cMatrix3(float XX, float XY, float XZ, float YX, float YY, float YZ, float ZX, float ZY, float ZZ)
{
    M[0][0] = XX;
    M[0][1] = XY;
    M[0][2] = XZ;
    M[1][0] = YX;
    M[1][1] = YY;
    M[1][2] = YZ;
    M[2][0] = ZX;
    M[2][1] = ZY;
    M[2][2] = ZZ;
}

#endif // GAME_CORE_CMATRIX3_H
