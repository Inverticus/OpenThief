// Game/Class_10E5B2C0_23.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A523E0_Unknown104.h"

class FVector
{
public:
    float X, Y, Z;
};

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    UNKNOWN_VIRTUALS(4, 13);
    virtual FVector* FUN_10a523e0();
    UNKNOWN_VIRTUALS(18, 23);
    virtual Class_10E5B2C0* Virtual41();
    UNKNOWN_VIRTUALS(42, 13);
    virtual bool FUN_10a52890();

    char Unknown04[0x48];
    FVector Unknown4C;
    char Unknown58[0xAC];
    Class_10A523E0_Unknown104* Unknown104;
};

// FUNCTION: 0x10A523E0 ?FUN_10a523e0@Class_10E5B2C0@@UAEPAVFVector@@XZ
FVector* Class_10E5B2C0::FUN_10a523e0()
{
    Class_10A523E0_Unknown104* Owner = Unknown104;
    if (Owner)
        Unknown4C = Owner->Virtual3();
    return &Unknown4C;
}
