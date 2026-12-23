// Game/Class_10E5B2C0_24.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Info_109E3650.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 18);
    virtual void FUN_10a52420(const Info_109E3650* In);

    char Unknown04[0x48];
    Info_109E3650 Unknown4C;
};

// FUNCTION: 0x10A52420 ?FUN_10a52420@Class_10E5B2C0@@UAEXPBUInfo_109E3650@@@Z
void Class_10E5B2C0::FUN_10a52420(const Info_109E3650* In)
{
    Unknown4C = *In;
}
