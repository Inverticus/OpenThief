// Game/Class_10E939E0_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10C2F090.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10AA82C0.h"
#include "Game/Class_10AAF570.h"
#include "Game/Struct_10BF7990.h"
#include "Game/Struct_10C05A50.h"

struct Struct_10BD2D30_Target
{
    char Unknown00[0x2C];
    Struct_10C05A50 Unknown2C;
};

class Class_10B39870 : public Class_10AA82C0
{
};

class Class_10AA82D0 : public Class_10AAF570
{
public:
    Class_10B39870* GetLinkedObject();
};

class Class_10BF7F90 : public Class_10AA82D0
{
public:
    bool FUN_10bf7990(Struct_10BF7990* A);
};

class Class_10BD2D30_Unknown04
{
public:
    char Unknown00[0x8];
    Class_10C7D570* Unknown08;
};

class Class_10BD2D30_Result
{
public:
    char Unknown00[0x10];
    int Unknown10;
};

class Class_10BC4160
{
public:
    virtual void Virtual0();

    Class_10BF7F90* FUN_10bc4160();
};

float DistanceSquared2D(const Struct_10C05A50* A, const Struct_10C05A50* B);

class Class_10E939E0 : public Class_10BC4160
{
public:
    UNKNOWN_VIRTUALS(1, 73);
    virtual void FUN_10bd2d30();

    int GetTargetLinkType();

    Class_10BD2D30_Unknown04* Unknown04;
    char Unknown08[0x9C];
    bool UnknownA4;
};

// FUNCTION: 0x10BD2D30 ?FUN_10bd2d30@Class_10E939E0@@UAEXXZ
void Class_10E939E0::FUN_10bd2d30()
{
    Struct_10BF7990 Link;
    float Value;
    if (!FUN_10bc4160()->FUN_10bf7990(&Link))
        return;
    if (((Class_10BD2D30_Result*)FUN_10bc4160()->GetLinkedObject()->FUN_10aa82c0())->Unknown10 == 1)
        return;
    if (UnknownA4)
    {
        Value = Unknown04->Unknown08->FUN_10dbd510(0x401007d4)->GetFloat();
        ((Class_10C2F090*)GetTargetLinkType())->FUN_10c2f090(*(int*)&Value);
        return;
    }
    Value = Unknown04->Unknown08->FUN_10dbd510(0x401007d7)->GetFloat() * 16.0f;
    if (DistanceSquared2D((Struct_10C05A50*)&Link, &((Struct_10BD2D30_Target*)Unknown04->Unknown08->FUN_10c7d570())->Unknown2C) > Value * Value)
    {
        Value = Unknown04->Unknown08->FUN_10dbd510(0x401007d4)->GetFloat();
        ((Class_10C2F090*)GetTargetLinkType())->FUN_10c2f090(*(int*)&Value);
        return;
    }
    Value = Unknown04->Unknown08->FUN_10dbd510(0x401007d5)->GetFloat();
    ((Class_10C2F090*)GetTargetLinkType())->FUN_10c2f090(*(int*)&Value);
}
