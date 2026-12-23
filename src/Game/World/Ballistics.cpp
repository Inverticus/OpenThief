#include "Game/World/Ballistics.h"

#include <math.h>

// FUNCTION: 0x10ABC480
float CalcLaunchRange(float Gravity, float Speed, float Angle)
{
    return fabs(2.0f * (Speed * Speed) * sin((double)(2.0f * Angle)) / Gravity);
}

// FUNCTION: 0x10ABC530
FVector GetZoneGravity(AZoneInfo* Zone)
{
    if (Zone && Zone->PhysicsVolume)
        return FVector(0, 0, 0);
    return FVector(0, 0, 0);
}
