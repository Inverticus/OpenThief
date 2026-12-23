// Game/cStateStack_13.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B9E410_Item.h"
#include "Game/cStateStack.h"

class Class_10B9E410_Item;

struct Class_10B9E410_Unknown0C;

class Class_10B9E410_Member;

// Copied whole from include/Game/Class_10B9E410_Member.h, with slot 10's real
// signature (three ints; it returns the state object) in place of the header's void Virtual10().
class Class_10B9E410_Member
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    UNKNOWN_VIRTUALS(4, 6);
    virtual Class_10B9E410_Item* Virtual10(int A, int B, int C);
    virtual int Virtual11(Class_10B9E410_Unknown0C* A, int B);
    UNKNOWN_VIRTUALS(12, 16);
    virtual int Virtual28(int A);
    UNKNOWN_VIRTUALS(29, 14);
    virtual int Virtual43(int A, Class_10B9E410_Item* B, int C);
    virtual int Virtual44(int A, Class_10B9E410_Item* B, int C);
    UNKNOWN_VIRTUALS(45, 3);
    virtual int Virtual48(Class_10B9E410_Unknown0C* A, int B);
};

// FUNCTION: 0x10B9E0F0 ?FUN_10b9e0f0@cStateStack@@QAEXHHHH@Z
void cStateStack::FUN_10b9e0f0(int A, int B, int C, int D)
{
    if (!Top())
        return;
    Class_10B9E410_Item* State;
    if (Top()->Virtual3() != 0xf)
        State = m_Member->Virtual10((int)Unknown0C, 0, 0);
    else
        State = Top();
    State->FUN_10bd1550(A, B, C, D);
    if (Top()->Virtual3() != 0xf)
        ApplyNextState((int)State);
}
