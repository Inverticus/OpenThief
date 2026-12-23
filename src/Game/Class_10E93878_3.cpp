// Game/Class_10E93878_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10DBD510.h"
#include "Game/Struct_10BD2D10.h"

class Class_10E93878
{
public:
    UNKNOWN_VIRTUALS(0, 85);
    virtual double FUN_10bd1ae0();

    Struct_10BD2D10* Unknown04;
};

// FUNCTION: 0x10BD1AE0 ?FUN_10bd1ae0@Class_10E93878@@UAENXZ
double Class_10E93878::FUN_10bd1ae0()
{
    return Unknown04->Unknown08->FUN_10dbd510(0x100491)->GetFloat() * 16.0f;
}
