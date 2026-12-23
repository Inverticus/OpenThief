// Game/Class_10E5B2C0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Info_109E3650.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 9);
    virtual void FUN_109e3650(const Info_109E3650* In);

    char Unknown04[0xC];
    Info_109E3650 Unknown10;
};

// FUNCTION: 0x109E3650 ?FUN_109e3650@Class_10E5B2C0@@UAEXPBUInfo_109E3650@@@Z
void Class_10E5B2C0::FUN_109e3650(const Info_109E3650* In)
{
    Unknown10 = *In;
}
