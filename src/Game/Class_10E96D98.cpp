// Game/Class_10E96D98.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10BFD210.h"
#include "Game/Class_10DBD510.h"

class Class_10E96D98_Unknown04
{
public:
    char Unknown00[8];
    Class_10DBD510* Unknown08;
    char Unknown0C[0x24];
    Class_10BFD210 Unknown30;
};

class Class_10E96D98
{
public:
    UNKNOWN_VIRTUALS(0, 69);
    virtual void FUN_10be90f0();

    void FUN_10bc45a0(int A);
    void FUN_10bc5c30();

    Class_10E96D98_Unknown04* Unknown04;
};

// FUNCTION: 0x10BE90F0 ?FUN_10be90f0@Class_10E96D98@@UAEXXZ
void Class_10E96D98::FUN_10be90f0()
{
    Class_10E96D98_Unknown04* P = Unknown04;
    Class_10DBD510* Q = P->Unknown08;
    float L = P->Unknown30.FUN_10bfc3a0();
    float V = Q->FUN_10dbd510(0x40100244)->GetFloat();
    if (V < L)
        FUN_10bc45a0(1);
    else
        FUN_10bc5c30();
}
