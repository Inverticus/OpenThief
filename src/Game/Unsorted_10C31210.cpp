// Game/Unsorted_10C31210.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10C32330.h"
#include "Game/Class_10C49740.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"

extern float DAT_10eafbdc;

struct Entry_10C32C30;

struct Struct_10C32330
{
    int Unknown00;
    int* Unknown04;
    int* Unknown08;
};

class Class_10C31210_Unknown1C
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 10);
    virtual void Virtual16(float A);
    virtual float Virtual17();

    char Unknown04[0x8];
};

class Class_10C31210_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual int Virtual5();

    char Unknown04[0x18];
    Class_10C31210_Unknown1C Unknown1C;
    char Unknown28[0x8];
    Class_10C31210_Unknown1C Unknown30;
    Class_10C31210_Unknown1C Unknown3C;
};

class Class_10C31210_Unknown0A8
{
public:
    char Unknown00[0x8];
    Class_10C31210_Unknown08* Unknown08;
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 10);
    virtual void Virtual16();
    virtual void Virtual17();
    UNKNOWN_VIRTUALS(18, 16);
    virtual Class_10C7D570* Virtual34(int A);

    void FUN_10c31210(int A);

    char Unknown04[0xA4];
    Class_10C31210_Unknown0A8* Unknown0A8;
    char Unknown0AC[0x64];
    float Unknown110;
};

// FUNCTION: 0x10C31210 ?FUN_10c31210@cMotionControllerAnim@@QAEXH@Z
void cMotionControllerAnim::FUN_10c31210(int A)
{
    if (Unknown0A8 == 0)
        return;
    Class_10C31210_Unknown08* Obj = Unknown0A8->Unknown08;
    if (Obj == 0)
        return;
    Class_10C31210_Unknown1C* S = 0;
    switch (Obj->Virtual5())
    {
    case 0:
        S = &Obj->Unknown30;
        break;
    case 1:
        S = &Obj->Unknown3C;
        break;
    case 2:
        S = &Obj->Unknown1C;
        break;
    }
    if (S == 0)
        return;
    if (!(Unknown110 <= 0.0f))
    {
        float L = S->Virtual17();
        L = Virtual34(0x401007d6)->FUN_10dbd510()->GetFloat() * (Unknown110 - L) + L;
        S->Virtual16(L);
    }
}

// FUNCTION: 0x10C32330 ?SumValues@Class_10C32330@@QAEMPAUStruct_10C32330@@@Z
float Class_10C32330::SumValues(Struct_10C32330* Arg)
{
    float Sum = 0.0f;
    for (int* P = Arg->Unknown04; P != Arg->Unknown08; P++)
    {
        float Value = 0.0f;
        float Item = !FUN_10c49740(P, (Entry_10C32C30**)&Value) ? DAT_10eafbdc : Value;
        Sum = Item + Sum;
    }
    return Sum;
}
