// Game/Unsorted_10BB9600_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10AAF570.h"
#include "Game/Class_10971570.h"

class Class_10BB9E90_FUN_10c7d570
{
public:
    UNKNOWN_VIRTUALS(0, 48);
    virtual void Virtual48();
    UNKNOWN_VIRTUALS(49, 49);
    virtual Class_10971570* Virtual98();
};

class Class_10BB9E90_GetLinkType
{
public:
    UNKNOWN_VIRTUALS(0, 48);
    virtual int Virtual48();
};

class Class_10FF667C
{
public:
    char Unknown00[0x34];
    int Unknown34;
    int Unknown38;
    int Unknown3C;
};

extern Class_10FF667C* DAT_10ff667c;

// Game/Class_10BB9FC0.h copied whole, with the field the header calls padding at 0x0C typed as the Class_10AAF570 it holds, and the flag at 0x2D5 added.
class Class_10BB9FC0
{
public:
    void FUN_10bb9e90();
    void FUN_10bb9fc0();
    void FUN_10bb9ff0();
    bool FUN_10bb96f0();

    char Unknown00[8];
    Class_10C7D570* Unknown08;
    Class_10AAF570* Unknown0C;
    char Unknown10[0x274];
    int Unknown284;
    char Unknown288[0x4D];
    bool Unknown2D5;
};

// FUNCTION: 0x10BB9E90 ?FUN_10bb9e90@Class_10BB9FC0@@QAEXXZ
void Class_10BB9FC0::FUN_10bb9e90()
{
    Class_10971570* Obj = ((Class_10BB9E90_FUN_10c7d570*)Unknown08->FUN_10c7d570())->Virtual98();
    if (!Obj)
    {
        if (!FUN_10bb96f0())
            Unknown284 = 0;
        return;
    }
    int Kind = ((Class_10BB9E90_GetLinkType*)Unknown0C->GetLinkType())->Virtual48();
    if (Kind == 0xb || Kind == 0xc)
        Unknown284 = DAT_10ff667c->Unknown34;
    else if (Kind == 0xf || Kind == 0xe)
        Unknown284 = DAT_10ff667c->Unknown38;
    else if (Kind == 0 && Unknown2D5)
    {
        unsigned char Flag = 0;
        Obj->FUN_10971570(0x20000bd, (bool*)&Flag);
        if (Flag == 9)
            Unknown284 = DAT_10ff667c->Unknown3C;
    }
}
