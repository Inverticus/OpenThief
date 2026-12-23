// Game/Unsorted_10BE3200.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
// Declarations first
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10FF667C.h"
#include "Game/Class_10FF667C_Unknown18.h"
#include "Game/FArchive.h"

FArchive& FUN_10b052a0(FArchive& Ar, void* Data);

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class Class_10E95D00 : public Class_10E8BE68
{
public:
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 62);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    bool Unknown40;
    char Unknown41[0x3];
    FVector Unknown44;
    FVector Unknown50;
    int Unknown5C;
    int Unknown60;
};

extern Class_10FF667C* DAT_10ff667c;

class State_Fetch : public Class_10E8BE68
{
public:
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 62);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    int m_Reference;
    unsigned char Unknown44;
    int Unknown48;
};

// FUNCTION: 0x10BE33A0 ?Serialize@Class_10E95D00@@UAEXAAVFArchive@@@Z
void Class_10E95D00::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    if (Ar.Unknown0C >= 0x50)
    {
        FUN_10b052a0(Ar, &Unknown44);
        Ar.Serialize(&Unknown40, 1);
    }
    if (Ar.Unknown0C >= 0x6F)
    {
        Ar.Serialize(&Unknown5C, 4);
        Ar.Serialize(&Unknown60, 4);
        FUN_10b052a0(Ar, &Unknown50);
    }
}

// FUNCTION: 0x10BE3420 ?Serialize@State_Fetch@@UAEXAAVFArchive@@@Z
void State_Fetch::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    if (Ar.Unknown0C >= 0x60)
    {
        Ar.Serialize(&Unknown44, 1);
        DAT_10ff667c->Unknown18->Virtual1(Ar, &m_Reference);
        unsigned char Byte = Unknown48;
        Ar.Serialize(&Byte, 1);
        Unknown48 = Byte;
    }
}
