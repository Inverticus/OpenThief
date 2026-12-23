// Game/Class_10E6D8F0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AA66B0_Unknown10.h"

class Class_10E6D8F0
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 10);
    virtual int FUN_10aa6650(int Index);

    char Unknown04[4];
    int Unknown08;
    char Unknown0C[4];
    Class_10AA66B0_Unknown10** m_Items;
};

// FUNCTION: 0x10AA6650 ?FUN_10aa6650@Class_10E6D8F0@@UAEHH@Z
int Class_10E6D8F0::FUN_10aa6650(int Index)
{
    if (Index != -1 && Index < Unknown08)
    {
        Class_10AA66B0_Unknown10* Item = m_Items[Index];
        if (Item)
            return Item->Virtual5();
    }
    return 0;
}
