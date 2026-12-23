// Game/Class_10E95780_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

void __stdcall FUN_109e3c90(int A);

class Class_10E95780
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void FUN_10be18e0(int A);

    char Unknown04[0x3C];
    int Unknown40;
    int Unknown44;
};

// FUNCTION: 0x10BE18E0 ?FUN_10be18e0@Class_10E95780@@UAEXH@Z
void Class_10E95780::FUN_10be18e0(int A)
{
    FUN_109e3c90(A);
    if (A == Unknown40)
        Unknown40 = 0;
    if (A == Unknown44)
        Unknown44 = 0;
}
