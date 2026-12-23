// Game/Class_10E5B2C0_35.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10A52D70_Item
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual bool Virtual2(int A, int B, int C);
    UNKNOWN_VIRTUALS(3, 50);
    virtual bool Virtual53();
    UNKNOWN_VIRTUALS(54, 10);
    virtual bool Virtual64(int A);
};

class Class_10E5B2C0
{
public:
    virtual void Virtual0();
    virtual bool Virtual1(int A, int B, int C);
    virtual bool FUN_10a52dd0(int A, int B, int C);

    char Unknown04[0xB4];
    int UnknownB8;
    char UnknownBC[4];
    Class_10A52D70_Item** UnknownC0;
};

// FUNCTION: 0x10A52DD0 ?FUN_10a52dd0@Class_10E5B2C0@@UAE_NHHH@Z
bool Class_10E5B2C0::FUN_10a52dd0(int A, int B, int C)
{
    if (Virtual1(A, B, C))
        return true;
    for (int i = 0; i < UnknownB8; i++)
    {
        Class_10A52D70_Item* Item = UnknownC0[i];
        if (Item && Item->Virtual53() && Item->Virtual64(2) && Item->Virtual2(A, B, C))
            return true;
    }
    return false;
}
