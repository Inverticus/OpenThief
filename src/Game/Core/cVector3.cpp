#include "Game/Core/cVector3.h"

#include <math.h>

// FUNCTION: 0x1091E1A0
void cVector3::Normalize()
{
    float Length = sqrtf(X * X + Y * Y + Z * Z);
    if (Length < 0.0001f)
        return;
    float Scale = 1.0f / Length;
    X *= Scale;
    Y *= Scale;
    Z *= Scale;
}

// FUNCTION: 0x1091ED80
float cVector3::NormalizeLength()
{
    float Length = sqrtf(X * X + Y * Y + Z * Z);
    if (Length < 0.0001f)
        return Length;
    float Scale = 1.0f / Length;
    X *= Scale;
    Y *= Scale;
    Z *= Scale;
    return Length;
}
