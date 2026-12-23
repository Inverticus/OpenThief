// Game/Unsorted_10BD1A60_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10DBD510.h"
#include "Game/Struct_10BD2D10.h"
#include "Game/Struct_10BD2E60.h"

class Class_10E93878
{
public:
    UNKNOWN_VIRTUALS(0, 65);
    virtual double FUN_10bd1aa0();

    Struct_10BD2D10* Unknown04;
};

class Class_10E939E0
{
public:
    UNKNOWN_VIRTUALS(0, 65);
    virtual float FUN_10bd1c90();

    Struct_10BD2E60* Unknown04;
};

// FUNCTION: 0x10BD1AA0 ?FUN_10bd1aa0@Class_10E93878@@UAENXZ
double Class_10E93878::FUN_10bd1aa0()
{
    float Value = Unknown04->Unknown08->FUN_10dbd510(0x40100240)->GetFloat();
    return Value;
}

// FUNCTION: 0x10BD1C90 ?FUN_10bd1c90@Class_10E939E0@@UAEMXZ
float Class_10E939E0::FUN_10bd1c90()
{
    float Value = Unknown04->Unknown08->FUN_10dbd510(0x40100241)->GetFloat();
    return Value;
}
