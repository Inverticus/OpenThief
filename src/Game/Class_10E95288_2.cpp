// Game/Class_10E95288_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB8D60.h"

class Class_10E95288
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void FUN_10be1640(int A);

    void FUN_10bdf280(int A);
    void FUN_10be02e0();

    Class_10BB8D60* Unknown04;
    char Unknown08[8];
    int Unknown10;
};

// FUNCTION: 0x10BE1640 ?FUN_10be1640@Class_10E95288@@UAEXH@Z
void Class_10E95288::FUN_10be1640(int A)
{
    if (Unknown10 == 10)
        Unknown04->Reset();
    FUN_10bdf280(A);
    FUN_10be02e0();
}
