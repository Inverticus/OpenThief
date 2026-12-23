// Game/Unsorted_10BDBD50.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10971570.h"
#include "Game/Class_1098E330.h"
#include "Game/Class_10AAF570.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10DBD510.h"
#include "Game/Class_10FF667C.h"
#include "Game/FArchive.h"

class Class_10BBDB40 : public Class_10AAF570
{
};

struct Struct_10BDC290
{
    char Unknown00[8];
    Class_10DBD510* Unknown08;
};

extern Class_10FF667C* DAT_10ff667c;

class Class_10E948D8
{
public:
    float FUN_10bdc290();

    char Unknown00[4];
    Struct_10BDC290* Unknown04;
};

class Object_10BDC830
{
public:
    UNKNOWN_VIRTUALS(0, 98);
    virtual Class_10971570* Virtual98();
};

struct Struct_10BDC830
{
    char Unknown00[8];
    Class_10C7D570* Unknown08;
};

class Class_10E94C58
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void FUN_10bdc830(int A);

    Struct_10BDC830* Unknown04;
};

FArchive& FUN_10b052a0(FArchive& Ar, void* V);

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class Class_10E94100 : public Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(1, 63);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    int Unknown40;
    int Unknown44;
    int Unknown48[3];
};

// FUNCTION: 0x10BDBD70 ?Serialize@Class_10E94100@@UAEXAAVFArchive@@@Z
void Class_10E94100::Serialize(FArchive& Ar)
{
    Class_10E8BE68::Serialize(Ar);
    if (Ar.Unknown0C >= 0x60)
    {
        Ar.Serialize(&Unknown40, 4);
        Ar.Serialize(&Unknown44, 4);
        FUN_10b052a0(Ar, Unknown48);
    }
}

// FUNCTION: 0x10BDC290 ?FUN_10bdc290@Class_10E948D8@@QAEMXZ
float Class_10E948D8::FUN_10bdc290()
{
    float Value = 0.0f;
    Class_10DBD510* Props = Unknown04->Unknown08;
    ((Class_1098E330*)Props->FUN_10dbd510()->GetLinkType())->GetPropertyValue(0x1007be, (int*)&Value);
    return Value * DAT_10ff667c->UnknownA8;
}

// FUNCTION: 0x10BDC830 ?FUN_10bdc830@Class_10E94C58@@UAEXH@Z
void Class_10E94C58::FUN_10bdc830(int A)
{
    Class_10971570* Obj = ((Object_10BDC830*)Unknown04->Unknown08->FUN_10c7d570())->Virtual98();
    bool Flag = false;
    Obj->FUN_10971570(0x20000bd, &Flag);
}
