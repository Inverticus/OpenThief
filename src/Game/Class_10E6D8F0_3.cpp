// Game/Class_10E6D8F0_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AA66B0_Unknown10.h"

class Class_10E6D8F0
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 10);
    virtual int GetValue(int Index, int B);

    char Unknown04[4];
    int Unknown08;
    char Unknown0C[4];
    Class_10AA66B0_Unknown10** m_Items;
};

// FUNCTION: 0x10AA6680 ?GetValue@Class_10E6D8F0@@UAEHHH@Z
int Class_10E6D8F0::GetValue(int Index, int B)
{
    if (Index < Unknown08)
    {
        Class_10AA66B0_Unknown10* Item = m_Items[Index];
        if (Item)
            return Item->Virtual6(B);
    }
    return 0;
}
