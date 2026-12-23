// Game/Unsorted_10BF34B0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10971570.h"
#include "Game/Class_10AAF570.h"
#include "Game/Class_10BB8300.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10BF1C40.h"
#include "Game/Class_10BF1C40_Unknown40.h"
#include "Game/Class_10BF3400.h"
#include "Game/Class_10BF5310.h"

// The object the manager hands out; its slot 98 is the one asked for the message.
class Class_10BF42C0_Result
{
public:
    UNKNOWN_VIRTUALS(0, 48);
    virtual void Virtual48();
    UNKNOWN_VIRTUALS(49, 15);
    virtual void Virtual64();
    UNKNOWN_VIRTUALS(65, 6);
    virtual void Virtual71();
    UNKNOWN_VIRTUALS(72, 26);
    virtual Class_10971570* Virtual98();
};

// The object the +0x10 field of a link holds; its slots 48 and 64 are the ones called here.
class Class_10AAF570_Field10
{
public:
    UNKNOWN_VIRTUALS(0, 48);
    virtual int Virtual48();
    UNKNOWN_VIRTUALS(49, 15);
    virtual void Virtual64(int A);
};

class Class_10BF7F90 : public Class_10AAF570
{
};

class Class_10BC4160
{
public:
    Class_10BF7F90* FUN_10bc4160();
};

// Class_10BF5310 comes from include/Game/Class_10BF5310.h, with the fields
// this function reads and writes.
float __cdecl appFrand();

extern float DAT_10e8738c;

extern float DAT_10e4a640;

extern float DAT_10e499a0;

class Class_10BF4410 : public Class_10BF3400
{
public:
    void FUN_10bf4410();
    bool FUN_10bf1d50(int A, int B, int C);

    int Unknown170;
};

// FUNCTION: 0x10BF42C0 ?FUN_10bf42c0@Class_10BF5310@@QAEXXZ
void Class_10BF5310::FUN_10bf42c0()
{
    Unknown13C = 3;
    Unknown138 = 0;
    // The target pointer is the base class's field, which the game has at 0x4.
    Class_10BB8300* Target = *(Class_10BB8300**)((char*)this + 4);
    Class_10971570* Obj = ((Class_10BF42C0_Result*)Target->m_Owner->FUN_10c7d570())->Virtual98();
    if (!Obj)
        return;
    unsigned char Flag = 0;
    Obj->FUN_10971570(0x20000bd, (bool*)&Flag);
    switch (Flag)
    {
    case 5:
        if (((Class_10AAF570_Field10*)GetTargetLinkType())->Virtual48() == 0xe)
        {
            FUN_10bf3d70(0xb, 0.1f, 2.0f);
            Unknown258 = 0;
        }
        break;
    case 6:
        if (((Class_10AAF570_Field10*)GetTargetLinkType())->Virtual48() == 0xb)
        {
            FUN_10bf3d70(8, 0.1f, 2.0f);
            Unknown258 = 0;
        }
        break;
    case 3:
    {
        Class_10BF7F90* Link = ((Class_10BC4160*)this)->FUN_10bc4160();
        if (Link)
            ((Class_10AAF570_Field10*)Link->GetLinkType())->Virtual64(0);
        if (((Class_10AAF570_Field10*)GetTargetLinkType())->Virtual48() == 7)
        {
            FUN_10bf3d70(5, 0.1f, 2.0f);
            Unknown258 = 0;
        }
        break;
    }
    case 12:
        Unknown258 = 0;
        break;
    }
}

// FUNCTION: 0x10BF4410 ?FUN_10bf4410@Class_10BF4410@@QAEXXZ
void Class_10BF4410::FUN_10bf4410()
{
    float Value;
    if (Unknown40)
        Value = Unknown40->Virtual71();
    else
        Value = 0.0f;
    if (Unknown170 == 0x1b)
    {
        if (appFrand() < DAT_10e8738c)
        {
            if (FUN_10bef370() * DAT_10e4a640 < Value)
            {
                FUN_10bf3180(0x16, 2, 0.2f, 1.0f);
                Unknown170 = 0x16;
                return;
            }
            if (appFrand() < DAT_10e499a0)
            {
                FUN_10bf3180(0x15, 2, 0.2f, 1.0f);
                Unknown170 = 0x15;
                return;
            }
            FUN_10bf3180(0x1a, 2, 0.2f, 1.0f);
            Unknown170 = 0x1a;
            return;
        }
    }
    if (FUN_10bf1d50(0x1a, 2, 0))
    {
        if (appFrand() < 0.25f)
        {
            FUN_10bf3180(0x1a, 2, 0.2f, 1.0f);
            Unknown170 = 0x15;
            return;
        }
    }
    if (appFrand() < DAT_10e499a0)
    {
        int Result = FUN_10bf3400(0.5f, 2);
        if (Result)
        {
            Unknown170 = Result;
            return;
        }
    }
    if (FUN_10bf1d50(0x1b, 2, 0))
    {
        FUN_10bf3180(0x1b, 2, 0.2f, 1.0f);
        Unknown170 = 0x17;
    }
}
