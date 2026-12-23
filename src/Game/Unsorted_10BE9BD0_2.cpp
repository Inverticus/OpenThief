// Game/Unsorted_10BE9BD0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/State_Patrol.h"

class Class_10BECE80_Target {
public:
    char Unknown00[0x1EC];
    unsigned char Unknown1EC;
};

class Class_10E92730 {
public:
    UNKNOWN_VIRTUALS(0, 12);
    virtual bool FUN_10bece80();

    Class_10BECE80_Target* Unknown04;
};

void __stdcall FUN_109e3c90(int);

// FUNCTION: 0x10BECE80 ?FUN_10bece80@Class_10E92730@@UAE_NXZ
bool Class_10E92730::FUN_10bece80()
{
    return Unknown04->Unknown1EC == 0;
}

// FUNCTION: 0x10BECEF0 ?FUN_10becef0@State_Patrol@@UAEXXZ
void State_Patrol::FUN_10becef0()
{
    FUN_109e3c90(0);
}
