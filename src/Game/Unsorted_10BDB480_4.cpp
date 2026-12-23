// Game/Unsorted_10BDB480_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/FArchive.h"

void FUN_10c11ff0(FArchive& Ar, int* P);

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class Class_10E94458 : public Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x50];
    int Unknown54;
    int Unknown58;
    int Unknown5C;
};

FArchive& FUN_10b052a0(FArchive& Ar, void* V);

class cTacticMoveToPoint : public Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(1, 63);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x50];
    float Unknown54[3];
    int Unknown60;
};

// FUNCTION: 0x10BDB550 ?Serialize@Class_10E94458@@UAEXAAVFArchive@@@Z
void Class_10E94458::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    FUN_10c11ff0(Ar, &Unknown54);
    Ar.Serialize(&Unknown58, 4);
    Ar.Serialize(&Unknown5C, 4);
}

// FUNCTION: 0x10BDB5F0 ?Serialize@cTacticMoveToPoint@@UAEXAAVFArchive@@@Z
void cTacticMoveToPoint::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    FUN_10b052a0(Ar, Unknown54);
    Ar.Serialize(&Unknown60, 4);
}
