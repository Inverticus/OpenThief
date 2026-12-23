// Game/Unsorted_10C1A440.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10971570.h"

class Class_10BB96F0_Virtual93
{
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual int Virtual14();
    virtual void Virtual15();
    virtual Class_10971570* Virtual16(int Index);
};

class Class_10BB96F0_FUN_10c7d570
{
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual void Virtual14();
    virtual void Virtual15();
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 76);
    virtual Class_10BB96F0_Virtual93* Virtual93();
};

#include "Game/Class_10E98CE4.h"

// FUNCTION: 0x10C1A440 ?FUN_10c1a440@Class_10E98CE4@@UAEDPAVClass_10BB96F0_FUN_10c7d570@@@Z
char Class_10E98CE4::FUN_10c1a440(Class_10BB96F0_FUN_10c7d570* Arg)
{
    Class_10BB96F0_Virtual93* Items = Arg->Virtual93();
    if (!Items)
        return Unknown04 == 0;
    for (int i = 0; i < Items->Virtual14(); i++)
    {
        Class_10971570* Item = Items->Virtual16(i);
        if (!Item)
            continue;
        bool Flag = false;
        Item->FUN_10971570(0x20000BD, &Flag);
        int Value = Flag;
        switch (Unknown04)
        {
        case 0:
            if (Value != 0 && Value != 8)
                return false;
            break;
        case 1:
            if (Value == 13 || Value == 11 || Value == 2 || Value == 10 || Value == 4 || Value == 1)
                return true;
            break;
        case 2:
            if (Value == 3 || Value == 12 || Value == 7 || Value == 6 || Value == 5)
                return true;
            break;
        case 3:
            if (Value != 0 && Value != 8)
                return true;
            break;
        }
    }
    return Unknown04 == 0;
}
