// Game/Unsorted_10BE9220.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10FF667C.h"
#include "Game/Class_10FF667C_Unknown18.h"
#include "Game/FArchive.h"

class Class_10E970E8
{
public:
    virtual void FUN_10be9800(void* p1);

    void* Unknown04;
};

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

extern Class_10FF667C* DAT_10ff667c;

class Class_10E96EB0 : public Class_10E8BE68
{
public:
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 62);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    int Unknown40;
    int Unknown44;
    int Unknown48;
};

class Class_10E96D98 : public Class_10E8BE68
{
public:
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 62);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    int Unknown40;
    int Unknown44;
    int Unknown48;
    int Unknown4C;
    int Unknown50;
};

// FUNCTION: 0x10BE9240 ?Serialize@Class_10E96D98@@UAEXAAVFArchive@@@Z
void Class_10E96D98::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    Ar.Serialize(&Unknown44, 4);
    DAT_10ff667c->Unknown18->Virtual1(Ar, &Unknown40);
    Ar.Serialize(&Unknown48, 4);
    Ar.Serialize(&Unknown4C, 4);
    Ar.Serialize(&Unknown50, 4);
}

// FUNCTION: 0x10BE92C0 ?Serialize@Class_10E96EB0@@UAEXAAVFArchive@@@Z
void Class_10E96EB0::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    DAT_10ff667c->Unknown18->Virtual1(Ar, &Unknown40);
    Ar.Serialize(&Unknown44, 4);
    Ar.Serialize(&Unknown48, 4);
}

// FUNCTION: 0x10BE9800 ?FUN_10be9800@Class_10E970E8@@UAEXPAX@Z
void Class_10E970E8::FUN_10be9800(void* p1)
{
    if (Unknown04 == p1)
        Unknown04 = 0;
}
