#include "Game/Core/cSphere.h"

// FUNCTION: 0x1091F350
cSphere::~cSphere()
{
}

// FUNCTION: 0x1091F360
bool cSphere::Intersects(const FVector& Start, const FVector& End)
{
    float Fraction;
    return IntersectsAt(Start, End, &Fraction);
}
