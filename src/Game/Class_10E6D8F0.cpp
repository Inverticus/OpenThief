// Game/Class_10E6D8F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E6D8F0_Unknown10
{
public:
    virtual void Virtual0();
    virtual int Virtual1();
    UNKNOWN_VIRTUALS(2, 4);
    virtual int Virtual6(int A);
};

class Class_10E6D8F0
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 4);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 6);
    virtual int FindValueIndex(int Index, int Value);

    char Unknown04[0xC];
    Class_10E6D8F0_Unknown10** m_Items;
};

// FUNCTION: 0x10AA6600 ?FindValueIndex@Class_10E6D8F0@@UAEHHH@Z
int Class_10E6D8F0::FindValueIndex(int Index, int Value)
{
    Class_10E6D8F0_Unknown10* Item = m_Items[Index];
    if (Item)
    {
        for (int i = 0; i < Item->Virtual1(); i++)
        {
            if (Item->Virtual6(i) == Value)
                return i;
        }
    }
    return -1;
}
