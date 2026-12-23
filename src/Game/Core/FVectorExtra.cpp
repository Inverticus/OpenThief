#include "Game/Core/CoreExtra.h"



// The length of V along the normal.
static inline float GetLengthAlong(const FVector& V, const FVector& Normal)
{
    return V.Y * Normal.Y + (V.X * Normal.X + V.Z * Normal.Z);
}

// FUNCTION: 0x10A480B0
FVector FVectorExtra::GetNormalized() const
{
    FVector Result = *this;
    Result.Normalize();
    return Result;
}

// FUNCTION: 0x10B215D0
FVector FVectorExtra::Reflect(const FVector& Normal)
{
    FVector Projection;
    Projection.X = Normal.X * GetLengthAlong(*this, Normal);
    Projection.Y = Normal.Y * GetLengthAlong(*this, Normal);
    Projection.Z = Normal.Z * GetLengthAlong(*this, Normal);
    return FVector(X - (Projection.X + Projection.X), Y - (Projection.Y + Projection.Y),
                   Z - (Projection.Z + Projection.Z));
}
