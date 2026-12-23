#include "Game/World/Ballistics.h"

#include "Game/Player/cT3PlayerListener.h"

#include <math.h>

// FUNCTION: 0x10ABC1C0
int GetFallDamage(float Speed, float MinSpeed, float MaxSpeed, float Modifier, int MaxDamage)
{
    if (Speed < MinSpeed)
        return 0;
    if (Speed > MaxSpeed)
        return MaxDamage;
    int Damage = (int)((Speed - MinSpeed) / (MaxSpeed - MinSpeed) * MaxDamage);
    if (Damage == 0)
        Damage = 1;
    return Damage;
}

// FUNCTION: 0x10ABC440
float CalcLaunchSpeed(float Distance, float Height, float Gravity, float Angle)
{
    float Square = Gravity / (2.0f * (Distance * tan((double)Angle) - Height));
    if (Square < 0.0f)
        return -1.0f;
    return sqrt((double)Square) * Distance / cos((double)Angle);
}

// FUNCTION: 0x10ABC480
float CalcLaunchRange(float Gravity, float Speed, float Angle)
{
    return fabs(2.0f * (Speed * Speed) * sin((double)(2.0f * Angle)) / Gravity);
}

// FUNCTION: 0x10ABC4A0
float GetFallSpeed(float Height, const FVector* Gravity)
{
    float Size = sqrtf(Gravity->X * Gravity->X + Gravity->Y * Gravity->Y + Gravity->Z * Gravity->Z);
    FVector Up(-Gravity->X, -Gravity->Y, -Gravity->Z);
    float Energy = fabsf(Height) * Size;
    float Scale = sqrtf(Energy + Energy) / Size;
    float X = Up.X * Scale;
    float Y = Up.Y * Scale;
    float Z = Up.Z * Scale;
    return sqrtf(Z * Z + Y * Y + X * X);
}

// FUNCTION: 0x10ABC530
FVector GetZoneGravity(AZoneInfo* Zone)
{
    if (Zone && Zone->PhysicsVolume)
        return FVector(0, 0, 0);
    return FVector(0, 0, 0);
}
