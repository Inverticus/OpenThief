// Game/State_Sit_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

void __stdcall FUN_109e3c90(int A);

class State_Sit
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void FUN_10bdf6c0(int A);

    char Unknown04[0x44];
    int Unknown48;
    char Unknown4C[8];
    int Unknown54;
};

// FUNCTION: 0x10BDF6C0 ?FUN_10bdf6c0@State_Sit@@UAEXH@Z
void State_Sit::FUN_10bdf6c0(int A)
{
    FUN_109e3c90(A);
    if (Unknown48 == A)
        Unknown48 = 0;
    if (Unknown54 == A)
        Unknown54 = 0;
}
