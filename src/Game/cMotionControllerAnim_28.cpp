// Game/cMotionControllerAnim_28.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10C49740.h"

class Class_10C339C0_Sub;

class Class_10C339C0_Unknown08;

class Class_10C339C0_Entry;

class Class_10C339C0_Unknown0A8;

struct Entry_10C32C30;

class Class_10C339C0_Sub
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    virtual bool Virtual6();
};

class Class_10C339C0_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual int Virtual5();

    char Pad04[0x18];
    Class_10C339C0_Sub Unknown1C;
    char Pad20[0x10];
    Class_10C339C0_Sub Unknown30;
    char Pad34[0x8];
    Class_10C339C0_Sub Unknown3C;
};

class Class_10C339C0_Entry
{
public:
    char Pad00[8];
    Class_10C339C0_Unknown08* Unknown08;
};

struct Entry_10C32C30
{
    Class_10C339C0_Entry* Unknown00;
};

class Class_10C339C0_Unknown0A8
{
public:
    char Pad00[8];
    Class_10C339C0_Unknown08* Unknown08;
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 38);
    virtual bool FUN_10c339c0();

    char Unknown04[0xA4];
    Class_10C339C0_Unknown0A8* Unknown0A8;
    char Unknown0AC[0x4];
    Class_10C49740 Unknown0B0;
};

// FUNCTION: 0x10C339C0 ?FUN_10c339c0@cMotionControllerAnim@@UAE_NXZ
bool cMotionControllerAnim::FUN_10c339c0()
{
    Entry_10C32C30* Entry;
    Class_10C339C0_Unknown08* Obj = Unknown0A8 ? Unknown0A8->Unknown08 : 0;
    if (!Obj)
        return false;
    Class_10C339C0_Unknown08* Key = Obj;
    bool Found = Unknown0B0.FUN_10c49740((int*)&Key, &Entry);
    Class_10C339C0_Entry* P = (Found ? Entry : 0)->Unknown00;
    Class_10C339C0_Unknown08* B;
    if (P)
        B = P->Unknown08;
    else
        B = 0;
    Class_10C339C0_Sub* Sub;
    switch (Obj->Virtual5())
    {
    case 0:
        Sub = &Obj->Unknown30;
        break;
    case 1:
        Sub = &Obj->Unknown3C;
        break;
    case 2:
        Sub = &Obj->Unknown1C;
        break;
    default:
        Sub = 0;
        break;
    }
    if (B && Sub && Sub->Virtual6())
    {
        if (Obj->Virtual5() != 2)
            return true;
        if (Sub->Virtual6())
            return B->Virtual5() != 2;
        return false;
    }
    return Obj->Virtual5() != 2;
}
