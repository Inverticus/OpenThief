// Game/Class_10E6D8F0_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AA66B0_Unknown10.h"

class Class_10E6D8F0
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 16);
    virtual int GetValueCount(int Index);

    char Unknown04[4];
    int Unknown08;
    char Unknown0C[4];
    Class_10AA66B0_Unknown10** m_Items;
};

// FUNCTION: 0x10AA66B0 ?GetValueCount@Class_10E6D8F0@@UAEHH@Z
int Class_10E6D8F0::GetValueCount(int Index)
{
    if (Index < Unknown08)
    {
        Class_10AA66B0_Unknown10* Item = m_Items[Index];
        if (Item)
            return Item->Virtual1();
    }
    return 0;
}
