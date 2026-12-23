// Game/Class_10E96810.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10BFD210.h"
#include "Game/Class_10DBD510.h"

double GetTimeSeconds();

struct Struct_10BE41B0
{
    char Unknown00[8];
    Class_10DBD510* Unknown08;
    char Unknown0C[0x24];
    Class_10BFD210 Unknown30;
};

class Class_10E96810
{
public:
    UNKNOWN_VIRTUALS(0, 65);
    virtual float Virtual65();
    UNKNOWN_VIRTUALS(66, 10);
    virtual bool FUN_10be41b0();

    Struct_10BE41B0* Unknown04;
    char Unknown08[4];
    float Unknown0C;
};

// FUNCTION: 0x10BE41B0 ?FUN_10be41b0@Class_10E96810@@UAE_NXZ
bool Class_10E96810::FUN_10be41b0()
{
    double V = Virtual65() + Unknown0C;
    if (GetTimeSeconds() < V)
        return false;
    Struct_10BE41B0* Owner = Unknown04;
    float L = Owner->Unknown30.FUN_10bfc3a0();
    float Y = Unknown04->Unknown08->FUN_10dbd510(0x40100577)->GetFloat();
    if (Y > L)
        return true;
    return false;
}
