// Game/Class_10E939E0_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10DBD510.h"
#include "Game/Struct_10BD2E60.h"

class Class_10E939E0
{
public:
    UNKNOWN_VIRTUALS(0, 87);
    virtual double FUN_10bd2e60();
    virtual float FUN_10bd1d10();

    Struct_10BD2E60* Unknown04;
};

// FUNCTION: 0x10BD1D10 ?FUN_10bd1d10@Class_10E939E0@@UAEMXZ
float Class_10E939E0::FUN_10bd1d10()
{
    float Value = Unknown04->Unknown08->FUN_10dbd510(0x100619)->GetFloat();
    return Value;
}
