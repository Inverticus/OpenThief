// Game/cMotionControllerAnim_31.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10C322D0_Unknown1C
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 16);
    virtual float Virtual22();
    virtual float Virtual23();

    char Unknown04[0x8];
};

class Class_10C322D0_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual int Virtual5();

    char Unknown04[0x18];
    Class_10C322D0_Unknown1C Unknown1C;
    char Unknown28[0x8];
    Class_10C322D0_Unknown1C Unknown30;
    Class_10C322D0_Unknown1C Unknown3C;
};

class Class_10C322D0_Unknown0A8
{
public:
    char Unknown00[0x8];
    Class_10C322D0_Unknown08* Unknown08;
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 16);
    virtual void Virtual22();
    virtual void Virtual23();
    UNKNOWN_VIRTUALS(24, 16);
    virtual void FUN_10c322d0(float* A, float* B);

    char Unknown04[0xA4];
    Class_10C322D0_Unknown0A8* Unknown0A8;
};

// FUNCTION: 0x10C322D0 ?FUN_10c322d0@cMotionControllerAnim@@UAEXPAM0@Z
void cMotionControllerAnim::FUN_10c322d0(float* A, float* B)
{
    if (Unknown0A8 == 0)
        return;
    Class_10C322D0_Unknown08* Obj = Unknown0A8->Unknown08;
    if (Obj == 0)
        return;
    Class_10C322D0_Unknown1C* S = 0;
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
    if (A)
        *A = S->Virtual22();
    if (B)
        *B = S->Virtual23();
}
