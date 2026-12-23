// Game/Unsorted_10BED060.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

void __stdcall FUN_109e3c90(int A);

class State_PatrolLook
{
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void FUN_10bed060(int A);

    char Unknown04[0x68];
    int Unknown6C;
};

// FUNCTION: 0x10BED060 ?FUN_10bed060@State_PatrolLook@@UAEXH@Z
void State_PatrolLook::FUN_10bed060(int A)
{
    FUN_109e3c90(A);
    if (Unknown6C == A)
        Unknown6C = 0;
}
