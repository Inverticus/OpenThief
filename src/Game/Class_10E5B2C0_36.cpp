// Game/Class_10E5B2C0_36.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10A52D70_Item
{
public:
    UNKNOWN_VIRTUALS(0, 31);
    virtual bool Virtual31(int A, int B, int C);
    UNKNOWN_VIRTUALS(32, 21);
    virtual bool Virtual53();
};

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 31);
    virtual bool FUN_10a52e70(int A, int B, int C);

    char Unknown04[0xB4];
    int UnknownB8;
    char UnknownBC[4];
    Class_10A52D70_Item** UnknownC0;
};

// FUNCTION: 0x10A52E70 ?FUN_10a52e70@Class_10E5B2C0@@UAE_NHHH@Z
bool Class_10E5B2C0::FUN_10a52e70(int A, int B, int C)
{
    for (int i = 0; i < UnknownB8; i++)
    {
        Class_10A52D70_Item* Item = UnknownC0[i];
        if (Item && Item->Virtual53() && Item->Virtual31(A, B, C))
            return true;
    }
    return false;
}
