// Game/Unsorted_10C63F40.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C63F40.h"

class Class_10C81D70
{
public:
    virtual void Virtual0();
    virtual bool Virtual1();
    UNKNOWN_VIRTUALS(2, 22);
    virtual bool Virtual24();

    void FUN_10c81d70(int* A);
};

// FUNCTION: 0x10C63F40 ?FUN_10c63f40@Class_10C63F40@@QAEXXZ
void Class_10C63F40::FUN_10c63f40()
{
    if (!Unknown08->Virtual1() && Unknown08->Virtual24())
        Unknown08->FUN_10c81d70(&Unknown20);
}
