// Game/Class_10E5B2C0_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Info_109E3650.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 24);
    virtual void FUN_109e36b0(const Info_109E3650* In);

    char Unknown04[0x94];
    Info_109E3650 Unknown98;
};

// FUNCTION: 0x109E36B0 ?FUN_109e36b0@Class_10E5B2C0@@UAEXPBUInfo_109E3650@@@Z
void Class_10E5B2C0::FUN_109e36b0(const Info_109E3650* In)
{
    Unknown98 = *In;
}
