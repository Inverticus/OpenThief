// Game/State_Gassed.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB8300.h"
#include "Game/Class_Field04.h"

void __stdcall FUN_109e3c90(int A);

class State_Gassed
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void FUN_10bcb820(int A);

    Class_Field04* Unknown04;
    char Unknown08[0x4C];
    int Unknown54;
};

// FUNCTION: 0x10BCB820 ?FUN_10bcb820@State_Gassed@@UAEXH@Z
void State_Gassed::FUN_10bcb820(int A)
{
    FUN_109e3c90(A);
    Unknown04->FUN_10bb83e0();
    Unknown04->ClearEntry();
    if (Unknown54 == A)
        Unknown54 = 0;
}
