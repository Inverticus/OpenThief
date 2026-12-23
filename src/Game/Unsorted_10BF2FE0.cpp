// Game/Unsorted_10BF2FE0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10BC4BF0.h"
#include "Game/Class_10BF3390.h"
#include "Game/Class_10BF3400.h"

float appFrand();

class Class_10BF3400_Unknown04
{
public:
    char Unknown00[0x8];
    Class_10C7D570* Unknown08;
};

class Class_10BF3390_Result
{
public:
    UNKNOWN_VIRTUALS(0, 48);
    virtual int Virtual48();
};

class Struct_10BF3390_Local
{
public:
    char Unknown00[0xC];
};

// FUNCTION: 0x10BF3390 ?FUN_10bf3390@Class_10BF3390@@QAEXXZ
void Class_10BF3390::FUN_10bf3390()
{
    Struct_10BF3390_Local Local;
    if (FindPosition(&Local, 0x1b, ((Class_10BF3390_Result*)GetTargetLinkType())->Virtual48()))
    {
        float Dist;
        if (FUN_10bf2170(0x1b, 1, &Dist) || Dist > 32.0f)
            FUN_10bf3180(0x1b, 1, 0.2f, 1.0f);
    }
}

// FUNCTION: 0x10BF3400 ?FUN_10bf3400@Class_10BF3400@@QAEHMH@Z
int Class_10BF3400::FUN_10bf3400(float A, int B)
{
    bool Flag = Unknown12C == 1;
    if (Unknown128 == 1)
    {
        if (!Flag || appFrand() < A)
        {
            FUN_10bf3180(0x18, B, 0.2f, Unknown04->Unknown08->FUN_10dbd510(0x100860)->FUN_10bbdc80());
            return 0x18;
        }
    }
    if (Flag)
    {
        FUN_10bf3180(0x19, B, 0.2f, Unknown04->Unknown08->FUN_10dbd510(0x100860)->FUN_10bbdc80());
        return 0x19;
    }
    return 0;
}
