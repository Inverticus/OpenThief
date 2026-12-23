// Game/Unsorted_10B3D4F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E7E538
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 6);
    virtual void FUN_10b3e160(int p1);
};

extern void* DAT_10e7ec88[];

class Class_10E7E4E0
{
public:
    Class_10E7E4E0* FUN_10b3acb0();

    void** Unknown00;
};

class GSLean : public Class_10E7E4E0
{
public:
    GSLean* FUN_10b3d4f0();
};

// FUNCTION: 0x10B3D4F0 ?FUN_10b3d4f0@GSLean@@QAEPAV1@XZ
GSLean* GSLean::FUN_10b3d4f0()
{
    FUN_10b3acb0();
    Unknown00 = DAT_10e7ec88;
    return this;
}

// FUNCTION: 0x10B3E160 ?FUN_10b3e160@Class_10E7E538@@UAEXH@Z
void Class_10E7E538::FUN_10b3e160(int p1)
{
    Virtual4();
}
