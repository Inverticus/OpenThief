#include "Game/Physics/FBoxExtra.h"

#include <math.h>

// FUNCTION: 0x10AC1720
bool BoxesOverlap(FBoxExtra* A, FBoxExtra* B)
{
    FVector Delta = B->GetCenter() - A->GetCenter();
    const FVector& ExtentA = (A->Max - A->Min) * 0.5f;
    const FVector& ExtentB = (B->Max - B->Min) * 0.5f;
    return fabs(Delta.X) <= ExtentB.X + ExtentA.X && fabs(Delta.Y) <= ExtentB.Y + ExtentA.Y
        && fabs(Delta.Z) <= ExtentB.Z + ExtentA.Z;
}
