// Game/Unsorted_10C2EEC0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C2F090.h"
#include "Game/Class_10C2F330.h"

class cMotionControllerAnim {
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual bool FUN_10c2efc0();

    char Unknown04[0x9A];
    unsigned char Unknown9E;
};

// FUNCTION: 0x10C2EFC0 ?FUN_10c2efc0@cMotionControllerAnim@@UAE_NXZ
bool cMotionControllerAnim::FUN_10c2efc0()
{
    return Unknown9E == 0;
}

// FUNCTION: 0x10C2F090 ?FUN_10c2f090@Class_10C2F090@@QAEXH@Z
void Class_10C2F090::FUN_10c2f090(int p1)
{
    Unknown110 = p1;
}

// FUNCTION: 0x10C2F330 ?FUN_10c2f330@Class_10C2F330@@QAEXXZ
void Class_10C2F330::FUN_10c2f330()
{
    Unknownd9 = 0;
    Virtual23();
}
