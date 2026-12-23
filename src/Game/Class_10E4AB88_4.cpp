// Game/Class_10E4AB88_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_Field108.h"

class Class_10E4AB88
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual int GetCount();
    virtual void Virtual7();
    virtual void Virtual8();
    virtual void Virtual9(int A, int B);
    virtual void Virtual10();
    virtual void Virtual11();
    virtual void FUN_1094eab0();

    char Unknown04[0x104];
    Class_Field108* Unknown108;
    char Unknown10C[4];
    int Unknown110;
};

// FUNCTION: 0x1094EAB0 ?FUN_1094eab0@Class_10E4AB88@@UAEXXZ
void Class_10E4AB88::FUN_1094eab0()
{
    Virtual8();
    int Count = Unknown108[Unknown110].Unknown14;
    for (int i = 0; i < Count; i++)
        Virtual9(0, i);
}
