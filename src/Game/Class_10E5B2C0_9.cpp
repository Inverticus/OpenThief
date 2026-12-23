// Game/Class_10E5B2C0_9.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 42);
    virtual void FUN_109e38f0(int param);
    UNKNOWN_VIRTUALS(43, 20);
    virtual void Virtual63();
    char Unknown04[0xB0];
    int UnknownB4;
};

// FUNCTION: 0x109E38F0 ?FUN_109e38f0@Class_10E5B2C0@@UAEXH@Z
void Class_10E5B2C0::FUN_109e38f0(int param)
{
    UnknownB4 = param;
    Virtual63();
}
