// Game/Class_10E939E0_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include <math.h>
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10DBD510.h"
#include "Game/Struct_10BD2E60.h"

class Class_10E939E0
{
public:
    UNKNOWN_VIRTUALS(0, 87);
    virtual double FUN_10bd2e60();

    Struct_10BD2E60* Unknown04;
};

// FUNCTION: 0x10BD2E60 ?FUN_10bd2e60@Class_10E939E0@@UAENXZ
double Class_10E939E0::FUN_10bd2e60()
{
    return cos(Unknown04->Unknown08->FUN_10dbd510(0x100496)->GetFloat() * 0.017453292519943295);
}
