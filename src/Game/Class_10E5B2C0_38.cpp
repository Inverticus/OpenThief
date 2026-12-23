// Game/Class_10E5B2C0_38.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10A52D70_Item
{
public:
    UNKNOWN_VIRTUALS(0, 31);
    virtual bool Virtual31(int A, int B, int C);
    UNKNOWN_VIRTUALS(32, 21);
    virtual bool Virtual53();
    UNKNOWN_VIRTUALS(54, 38);
    virtual bool Virtual92(int A, int B, int C, int D);
};

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 31);
    virtual bool FUN_10a52e70(int A, int B, int C);
    UNKNOWN_VIRTUALS(32, 21);
    virtual void Virtual53();
    UNKNOWN_VIRTUALS(54, 38);
    virtual bool FUN_10a53020(int A, int B, int C, int D);

    char Unknown04[0xB4];
    int UnknownB8;
    char UnknownBC[4];
    Class_10A52D70_Item** UnknownC0;
};

// FUNCTION: 0x10A53020 ?FUN_10a53020@Class_10E5B2C0@@UAE_NHHHH@Z
bool Class_10E5B2C0::FUN_10a53020(int A, int B, int C, int D)
{
    for (int i = 0; i < UnknownB8; i++)
    {
        Class_10A52D70_Item* Item = UnknownC0[i];
        if (Item && Item->Virtual53() && Item->Virtual92(A, B, C, D))
            return true;
    }
    return false;
}
