// Game/Class_10E68B10.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"

class FBox
{
public:
    FBox(const FVector& InMin, const FVector& InMax) : Min(InMin), Max(InMax), IsValid(1) {}

    FVector Min;
    FVector Max;
    BYTE IsValid;
};

class Class_10E68B10
{
public:
    UNKNOWN_VIRTUALS(0, 15);
    virtual FBox GetBounds();

    char Unknown04[0x30];
    FLOAT Unknown34;
    FLOAT Unknown38;
};

// FUNCTION: 0x10A64E40 ?GetBounds@Class_10E68B10@@UAE?AVFBox@@XZ
FBox Class_10E68B10::GetBounds()
{
    return FBox(FVector(0.0f, Unknown38, 0.0f), FVector(Unknown34, 0.0f, 0.0f));
}
