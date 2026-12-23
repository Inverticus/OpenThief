// Game/Unsorted_10A579C0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A57B70.h"

class Class_10A57B70_Member
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

// FUNCTION: 0x10A57B70 ?FUN_10a57b70@Class_10A57B70@@QAEXXZ
void Class_10A57B70::FUN_10a57b70()
{
    Class_10A57B70_Member* First = Unknown1D0;
    if (First)
        First->Virtual70(0);
    Class_10A57B70_Member* Second = Unknown1D4;
    if (Second)
        Second->Virtual70(0);
    Unknown1F4 = Unknown1F0;
}
