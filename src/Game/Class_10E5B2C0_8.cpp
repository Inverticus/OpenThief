// Game/Class_10E5B2C0_8.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 46);
    virtual int FUN_109e3880();
    UNKNOWN_VIRTUALS(47, 24);
    virtual int Virtual71();

    char Unknown04[0xCA];
    bool UnknownCE;
};

// FUNCTION: 0x109E3880 ?FUN_109e3880@Class_10E5B2C0@@UAEHXZ
int Class_10E5B2C0::FUN_109e3880()
{
    if (UnknownCE)
    {
        if (Virtual71() != 3)
            return 1;
    }
    return 0;
}
