// Game/Class_10E955F0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

double GetTimeSeconds();

class Class_10E955F0
{
public:
    UNKNOWN_VIRTUALS(0, 25);
    virtual void FUN_10bdf830();

    char Unknown04[0x3C];
    float Unknown40;
    char Unknown44[9];
    bool Unknown4D;
};

// FUNCTION: 0x10BDF830 ?FUN_10bdf830@Class_10E955F0@@UAEXXZ
void Class_10E955F0::FUN_10bdf830()
{
    if (GetTimeSeconds() - Unknown40 > 2.5)
        Unknown40 = (float)GetTimeSeconds();
    if (GetTimeSeconds() - Unknown40 > 1.5)
        Unknown4D = true;
}
