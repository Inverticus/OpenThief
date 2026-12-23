// Game/Unsorted_10BE8F70.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Game/Class_10BE9140.h"
#include "Game/Class_10BEF120.h"
#include "Game/Class_10BF6BD0.h"

class Class_Field00_10be90e0
{
public:
    char Unknown00[0x114];
    void (*Field114)();
};

class Class_10E96D98
{
public:
    Class_Field00_10be90e0* Field00;
    void FUN_10be90e0();
};

extern void* DAT_10e96eb0[];

void FUN_10bc6a80();

class Class_10E96EB0
{
public:
    void* Field00;
    void FUN_10be91a0();
};

void FUN_10befed0();

// FUNCTION: 0x10BEF120 ?FUN_10bef120@Class_10BEF120@@QAEXH@Z
void Class_10BEF120::FUN_10bef120(int Value)
{
    if (Value != Unknown160)
    {
        Unknown160 = Value;
        Unknown1FC = 0;
        Unknown16C = 0;
        Unknown164 = 0;
    }
}

// FUNCTION: 0x10BF0D60 ?FUN_10bf0d60@@YAXXZ
void FUN_10bf0d60()
{
    FUN_10befed0();
}

// FUNCTION: 0x10BF6BD0 ?FUN_10bf6bd0@Class_10BF6BD0@@QAEXXZ
void Class_10BF6BD0::FUN_10bf6bd0()
{
    Field60 = 1;
}
