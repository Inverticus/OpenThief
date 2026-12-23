// Game/Unsorted_10B7AB60.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B3A460.h"
#include "Game/Class_10B7AB60.h"
#include "Game/Class_10B7AB80.h"

class Class_10B7AB60_Member
{
public:
    UNKNOWN_VIRTUALS(0, 66);
    virtual void Virtual66(int A) = 0;
};

Class_10B3A460* GetEntries();

class Class_10B7AC30_Target
{
public:
    UNKNOWN_VIRTUALS(0, 66);
    virtual void Virtual66();
    virtual void Virtual67(int A);
};

class Class_10B7AC30
{
public:
    void FUN_10b7ac30();

    int Unknown00;
    Class_10B7AC30_Target* Unknown04;
    char Unknown08[0xC];
    int Unknown14;
};

// FUNCTION: 0x10B7AB60 ?FUN_10b7ab60@Class_10B7AB60@@QAEXXZ
void Class_10B7AB60::FUN_10b7ab60()
{
    Unknown04->Virtual66(Unknown14);
}

// FUNCTION: 0x10B7AB80 ?FUN_10b7ab80@Class_10B7AB80@@QAEXHM@Z
void Class_10B7AB80::FUN_10b7ab80(int A, float B)
{
    // the base class's index (0x08) and scale (0x1C)
    *(int*)((char*)this + 0x8) = A;
    *(float*)((char*)this + 0x1C) = B * GetEntries()->GetEntry(A)->Unknown04;
}

// FUNCTION: 0x10B7AC30 ?FUN_10b7ac30@Class_10B7AC30@@QAEXXZ
void Class_10B7AC30::FUN_10b7ac30()
{
    Unknown04->Virtual67(Unknown14);
}
