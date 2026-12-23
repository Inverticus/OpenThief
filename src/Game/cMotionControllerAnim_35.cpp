// Game/cMotionControllerAnim_35.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10C322B0_UnknownA8
{
public:
    char Unknown00[0x8];
    int Unknown08;
};

// The animation's value, read through the pointer the controller holds.
inline int GetValue(Class_10C322B0_UnknownA8*& P)
{
    return P ? P->Unknown08 : 0;
}

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 10);
    virtual void VirtualA();
    virtual void VirtualB();
    virtual void VirtualC();
    virtual void VirtualD();
    virtual void VirtualE();
    virtual void VirtualF();
    UNKNOWN_VIRTUALS(10, 10);
    virtual void Virtual1A();
    virtual void Virtual1B();
    virtual void Virtual1C();
    virtual void Virtual1D();
    virtual void Virtual1E();
    virtual void Virtual1F();
    UNKNOWN_VIRTUALS(20, 10);
    virtual void Virtual2A();
    virtual void Virtual2B();
    virtual void Virtual2C();
    virtual void Virtual2D();
    virtual void Virtual2E();
    virtual void Virtual2F();
    UNKNOWN_VIRTUALS(30, 9);
    virtual int FUN_10c322b0();

    char Pad04[0xA4];
    Class_10C322B0_UnknownA8* UnknownA8;
};

// FUNCTION: 0x10C322B0 ?FUN_10c322b0@cMotionControllerAnim@@UAEHXZ
int cMotionControllerAnim::FUN_10c322b0()
{
    if (GetValue(UnknownA8))
        return GetValue(UnknownA8);
    return 0;
}
