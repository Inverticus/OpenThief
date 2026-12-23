#include "Game/Core/CoreExtra.h"

static inline float Dot(const FVector& A, const FVector& B)
{
    return A.Y * B.Y + (A.X * B.X + A.Z * B.Z);
}

// FUNCTION: 0x10B215D0
FVector FVectorExtra::Reflect(const FVector& Normal)
{
    FVector Projection;
    Projection.X = Normal.X * Dot(*this, Normal);
    Projection.Y = Normal.Y * Dot(*this, Normal);
    Projection.Z = Normal.Z * Dot(*this, Normal);
    return FVector(X - (Projection.X + Projection.X), Y - (Projection.Y + Projection.Y),
                   Z - (Projection.Z + Projection.Z));
}
