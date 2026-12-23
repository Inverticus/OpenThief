// Game/Class_10E92D60.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

void __stdcall FUN_109e3c90(int A);

class Class_10E92D60
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void FUN_10bce820(int A);

    char Unknown04[0x3C];
    int Unknown40;
};

// FUNCTION: 0x10BCE820 ?FUN_10bce820@Class_10E92D60@@UAEXH@Z
void Class_10E92D60::FUN_10bce820(int A)
{
    FUN_109e3c90(A);
    if (A == Unknown40)
        Unknown40 = 0;
}
