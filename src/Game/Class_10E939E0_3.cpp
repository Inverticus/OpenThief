// Game/Class_10E939E0_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10DBD510.h"
#include "Game/Struct_10BD2E60.h"

class Class_10E939E0
{
public:
    UNKNOWN_VIRTUALS(0, 86);
    virtual float FUN_10bd1cf0();

    Struct_10BD2E60* Unknown04;
};

// FUNCTION: 0x10BD1CF0 ?FUN_10bd1cf0@Class_10E939E0@@UAEMXZ
float Class_10E939E0::FUN_10bd1cf0()
{
    return Unknown04->Unknown08->FUN_10dbd510(0x100495)->GetFloat() * 16.0f;
}
