// Game/Class_10E4AB88_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"

class Class_10E4AB88
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual FVector GetCenter();

    char Unknown04[0x130];
    FVector Unknown134;
    FVector Unknown140;
};

// FUNCTION: 0x1094E080 ?GetCenter@Class_10E4AB88@@UAE?AVFVector@@XZ
FVector Class_10E4AB88::GetCenter()
{
    FVector Mid = (Unknown140 + Unknown134) * 0.5f;
    return Mid;
}
