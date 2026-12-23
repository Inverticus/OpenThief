// Game/Unsorted_1094E3E0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_1094E620.h"
#include "Game/Class_1094E7A0.h"
#include "Game/Struct_1094E7A0.h"

class Class_1094E620_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 12);
    virtual void __stdcall Virtual12();
};

struct Struct_1094E620_Item
{
    int Unknown00;
    int Unknown04;
    Class_1094E620_Unknown08* Unknown08;
};

struct Struct_1094E620_Group
{
    char Unknown00[0x10];
    Struct_1094E620_Item* Unknown10;
    int Unknown14;
    char Unknown18[0x10];
};

// FUNCTION: 0x1094E620 ?FUN_1094e620@Class_1094E620@@QAEXHH@Z
void Class_1094E620::FUN_1094e620(int A, int B)
{
    Struct_1094E620_Group* Group = &Unknown108[A];
    if (B < Group->Unknown14)
        Group->Unknown10[B].Unknown08->Virtual12();
}
