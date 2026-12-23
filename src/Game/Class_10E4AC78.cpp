// Game/Class_10E4AC78.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E4A668
{
public:
    virtual void FUN_10942000(int A);
    virtual void FUN_10942030(int A);
    UNKNOWN_VIRTUALS(2, 21);
    virtual void Virtual23();

    void FUN_10948960(int A);

    char Unknown04[0x58];
    int Unknown5C;
    int Unknown60;
};

class Class_10E4AC78 : public Class_10E4A668
{
public:
    virtual void FUN_10951b20(int A);
};

// FUNCTION: 0x10951B20 ?FUN_10951b20@Class_10E4AC78@@UAEXH@Z
void Class_10E4AC78::FUN_10951b20(int A)
{
    Unknown60 = 0;
    if (!(Unknown5C & 0x11))
    {
        if (Unknown5C & 0x24)
        {
            Virtual23();
            Unknown60 |= 0x100;
        }
    }
    else
    {
        FUN_10948960(0);
        Virtual23();
        Unknown60 |= 0x100;
    }
    Unknown5C = 0;
}
