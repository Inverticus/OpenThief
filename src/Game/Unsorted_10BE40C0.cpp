// Game/Unsorted_10BE40C0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10971570.h"
#include "Game/Class_10AAB5C0.h"
#include "Game/Class_10BBB410.h"
#include "Game/Class_10BE40C0.h"
#include "Game/Class_10BE4120.h"
#include "Game/Class_10BFF280.h"
#include "Game/Class_10DBD510.h"
#include "Game/Class_10FF667C.h"
#include "Game/Class_10C08590.h"

extern Class_10FF667C* DAT_10ff667c;

class Class_10E96810
{
public:
    UNKNOWN_VIRTUALS(0, 61);
    virtual void Virtual61();
    UNKNOWN_VIRTUALS(62, 14);
    virtual int FUN_10be4220();

    bool FUN_10be41b0();
};

class Class_10BFF460 : public Class_10BFF280
{
public:
    bool FUN_10bff330();
};

class Class_10E960D8
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void FUN_10be4250(bool A);
    UNKNOWN_VIRTUALS(21, 40);
    virtual void Virtual61();
    UNKNOWN_VIRTUALS(62, 6);
    virtual int FUN_10be4170();
    UNKNOWN_VIRTUALS(69, 8);
    virtual bool Virtual77();
    UNKNOWN_VIRTUALS(78, 3);
    virtual void Virtual81();
    UNKNOWN_VIRTUALS(82, 5);

    int FUN_10be4280();
    int FUN_10be42a0();

    Class_10BBB410* Unknown04;
};

class Class_10BBDB40 : public Class_10AAB5C0
{
public:
    unsigned char FUN_10bbdb80(int A);
};

struct Struct_10BE4120
{
    char Unknown00[8];
    Class_10DBD510* Unknown08;
};

// FUNCTION: 0x10BE40C0 ?FUN_10be40c0@Class_10BE40C0@@QAEEXZ
unsigned char Class_10BE40C0::FUN_10be40c0()
{
    unsigned char State = 3;
    if (Virtual61())
    {
        if (Virtual81())
        {
            Class_10DBD510* Source = Unknown04->Unknown08;
            ((Class_10971570*)Source->FUN_10dbd510()->GetUnknown08())->FUN_10971570(0x20005db, (bool*)&State);
        }
        else
        {
            Class_10DBD510* Source = Unknown04->Unknown08;
            ((Class_10971570*)Source->FUN_10dbd510()->GetUnknown08())->FUN_10971570(0x20005d3, (bool*)&State);
        }
    }
    return State;
}

// FUNCTION: 0x10BE4120 ?FUN_10be4120@Class_10BE4120@@QAEEXZ
unsigned char Class_10BE4120::FUN_10be4120()
{
    unsigned char State = 3;
    if (Unknown04->Unknown08->FUN_10dbd510()->FUN_10bbdb80(0x4200057f))
    {
        Class_10DBD510* Source = Unknown04->Unknown08;
        ((Class_10971570*)Source->FUN_10dbd510()->GetUnknown08())->FUN_10971570(0x20005de, (bool*)&State);
    }
    return State;
}

// FUNCTION: 0x10BE4170 ?FUN_10be4170@Class_10E960D8@@UAEHXZ
int Class_10E960D8::FUN_10be4170()
{
    Class_10BFF460* Obj = Unknown04->GetCurrent();
    if (Obj && Obj->FUN_10bff280() && Obj->FUN_10bff330())
        return Obj->FUN_10bff280();
    return 0;
}

// FUNCTION: 0x10BE4220 ?FUN_10be4220@Class_10E96810@@UAEHXZ
int Class_10E96810::FUN_10be4220()
{
    if (FUN_10be41b0())
    {
        if (DAT_10ff667c->Unknown2C->FUN_10c08590())
            return 1;
    }
    return 0;
}

// FUNCTION: 0x10BE4280 ?FUN_10be4280@Class_10E960D8@@QAEHXZ
int Class_10E960D8::FUN_10be4280()
{
    return Virtual77() ? 0 : 0x2e;
}

// FUNCTION: 0x10BE42A0 ?FUN_10be42a0@Class_10E960D8@@QAEHXZ
int Class_10E960D8::FUN_10be42a0()
{
    return Virtual77() ? 0 : 0x31;
}
