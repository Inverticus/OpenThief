// Game/Unsorted_10BEF240.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10BEF4F0.h"
#include "Game/Class_10BEF5B0.h"
#include "Game/Class_10BF0360.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10DBD510.h"
#include "Game/Struct_10AA3520.h"

float appFrand();

struct Struct_10BF0360
{
    char Unknown00[8];
    Class_10DBD510* Unknown08;
};

struct Struct_10BEF5B0
{
    char Unknown00[8];
    Class_10DBD510* Unknown08;
};

extern float DAT_10eafbdc;

struct Struct_10BEF4F0
{
    char Unknown00[8];
    Class_10C7D570* Unknown08;
};

class Class_10C7D570_Result
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 96);
    virtual int Virtual98();
};

class Class_10AA3520_Item
{
public:
    virtual float Virtual0(int A, int B, int C);
};

class Class_10AA3520_Member
{
public:
    virtual void Virtual0();
    virtual Class_10AA3520_Item* Virtual1(int A);
};

extern Struct_10AA3520* DAT_10f35dec;

// FUNCTION: 0x10BEF4F0 ?FUN_10bef4f0@Class_10BEF4F0@@QAEMXZ
float Class_10BEF4F0::FUN_10bef4f0()
{
    if (Unknown120)
        return DAT_10eafbdc;
    float Result = 1.0f;
    int Id = ((Class_10C7D570_Result*)Unknown04->Unknown08->FUN_10c7d570())->Virtual98();
    if (Id)
    {
        Class_10AA3520_Item* Item = DAT_10f35dec->Unknown0C0->Virtual1(Id);
        Result = Item->Virtual0(Id, 0, 0);
    }
    return Result;
}

// FUNCTION: 0x10BEF550 ?GetRandomInRange@Class_10BF0360@@QAEMXZ
float Class_10BF0360::GetRandomInRange()
{
    float Min = Unknown04->Unknown08->FUN_10dbd510(0x100645)->FUN_10bbdc80();
    float Max = Unknown04->Unknown08->FUN_10dbd510(0x100646)->FUN_10bbdc80();
    return Min + (Max - Min) * appFrand();
}

// FUNCTION: 0x10BEF5B0 ?GetRandomInRange@Class_10BEF5B0@@QAEMXZ
float Class_10BEF5B0::GetRandomInRange()
{
    float Min = Unknown04->Unknown08->FUN_10dbd510(0x100643)->FUN_10bbdc80();
    float Max = Unknown04->Unknown08->FUN_10dbd510(0x100644)->FUN_10bbdc80();
    return Min + (Max - Min) * appFrand();
}
