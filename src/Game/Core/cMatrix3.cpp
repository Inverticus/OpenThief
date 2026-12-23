#include "Game/Core/Matrix.h"

// FUNCTION: 0x1091E1F0 ??0cMatrix3@@QAE@MMMMMMMMM@Z

// FUNCTION: 0x1091E240
cMatrix3 FMatrix::GetRotation() const
{
    return cMatrix3(M[0][0], M[0][1], M[0][2],
                    M[1][0], M[1][1], M[1][2],
                    M[2][0], M[2][1], M[2][2]);
}

// FUNCTION: 0x1091E290
void FMatrix::SetRotation(const cMatrix3& Rotation)
{
    M[0][0] = Rotation.M[0][0];
    M[0][1] = Rotation.M[0][1];
    M[0][2] = Rotation.M[0][2];
    M[0][3] = 0.0f;
    M[1][0] = Rotation.M[1][0];
    M[1][1] = Rotation.M[1][1];
    M[1][2] = Rotation.M[1][2];
    M[1][3] = 0.0f;
    M[2][0] = Rotation.M[2][0];
    M[2][1] = Rotation.M[2][1];
    M[2][2] = Rotation.M[2][2];
    M[2][3] = 0.0f;
}
