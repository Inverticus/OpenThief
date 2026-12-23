// Game/cMotionControllerAnim_34.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10C32280_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual int Virtual6();
};

struct Struct_10C32280_Unknown0A8
{
    char Unknown00[8];
    Class_10C32280_Unknown08* Unknown08;
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 3);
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
    UNKNOWN_VIRTUALS(30, 8);
    virtual int FUN_10c32280();

    char Pad04[0xA4];
    Struct_10C32280_Unknown0A8* Unknown0A8;
};

// The entry the controller holds, read through the pointer the controller
// keeps, so the two reads are two loads.
inline Class_10C32280_Unknown08* GetEntry(Struct_10C32280_Unknown0A8*& Entry)
{
    return Entry ? Entry->Unknown08 : 0;
}

// FUNCTION: 0x10C32280 ?FUN_10c32280@cMotionControllerAnim@@UAEHXZ
int cMotionControllerAnim::FUN_10c32280()
{
    if (GetEntry(Unknown0A8))
        return GetEntry(Unknown0A8)->Virtual6();
    return 0;
}
