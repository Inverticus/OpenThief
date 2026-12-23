// Game/Unsorted_10BC4200.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB8300.h"
#include "Game/Class_10BC4220.h"

class Class_10E8BE68
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void FUN_10bc4200();

    Class_10BB8300* Unknown04;
};

// FUNCTION: 0x10BC4200 ?FUN_10bc4200@Class_10E8BE68@@UAEXXZ
void Class_10E8BE68::FUN_10bc4200()
{
    if (!Unknown04->FUN_10bb8c00())
        Unknown04->ClearEntry();
}

// FUNCTION: 0x10BC4220 ?TakeValue@Class_10BC4220@@QAEHXZ
int Class_10BC4220::TakeValue()
{
    int Value = Unknown1C;
    if (Value)
    {
        Unknown1C = 0;
        return Value;
    }
    return 0;
}
