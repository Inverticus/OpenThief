// Game/Class_1094E7A0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_1094E620.h"
#include "Game/Class_1094E7A0.h"
#include "Game/Struct_1094E7A0.h"

class Object_1094E5D0
{
public:
    UNKNOWN_VIRTUALS(0, 11);
    virtual int __stdcall Virtual11(int A, int B, int* C, int D);
};

struct Struct_1094E5D0_Item
{
    char Unknown00[8];
    Object_1094E5D0* Unknown08;
};

// FUNCTION: 0x1094E5D0 ?GetItemValue@Class_1094E7A0@@QAEHHH@Z
int Class_1094E7A0::GetItemValue(int A, int B)
{
    int Result = 0;
    Struct_1094E7A0* Slot = &m_Slots[A];
    if (B < Slot->Unknown14)
    {
        Struct_1094E5D0_Item* Item = &Slot->Unknown10[B];
        if (Item->Unknown08->Virtual11(0, 0, &Result, 0) < 0)
            return 0;
    }
    return Result;
}
