// Game/Class_10E86DC0_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_1098E330;

bool FUN_10abdf10(Class_1098E330* A);

class Class_10B6E1B0_150
{
public:
    char Unknown00[4];
    Class_1098E330* Unknown04;
    char Unknown08[4];
    Class_1098E330* Unknown0C;
};

class Class_10F3A3D8
{
public:
    char Unknown00[0x150];
    Class_10B6E1B0_150* Unknown150;
};

extern Class_10F3A3D8* DAT_10f3a3d8;

class Class_10B6E1B0_2B8
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47(bool A);
    UNKNOWN_VIRTUALS(48, 22);
    virtual void Virtual70(int A);
};

class Class_10B6E1B0_2CC
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47(bool A);
    UNKNOWN_VIRTUALS(48, 22);
    virtual void Virtual70(int A);
};

class Class_10E86DC0
{
public:
    void FUN_10b6e1b0();

    char Unknown000[0x2B8];
    Class_10B6E1B0_2B8* Unknown2B8;
    char Unknown2BC[0x10];
    Class_10B6E1B0_2CC* Unknown2CC;
    char Unknown2D0[0x2C];
    int Unknown2FC;
};

// FUNCTION: 0x10B6E1B0 ?FUN_10b6e1b0@Class_10E86DC0@@QAEXXZ
void Class_10E86DC0::FUN_10b6e1b0()
{
    if (Unknown2CC == 0)
        return;
    int Result = 0;
    Class_1098E330* Obj;
    switch (Unknown2FC)
    {
    case 0:
        Obj = DAT_10f3a3d8->Unknown150->Unknown04;
        break;
    case 1:
        Obj = DAT_10f3a3d8->Unknown150->Unknown0C;
        break;
    default:
        Obj = 0;
        break;
    }
    if (Obj && !FUN_10abdf10(Obj))
        Result = 3;
    if (Unknown2B8)
    {
        Unknown2B8->Virtual70(Result);
        Unknown2B8->Virtual47(Result != 3);
    }
    Unknown2CC->Virtual70(Result);
    Unknown2CC->Virtual47(Result != 3);
}
