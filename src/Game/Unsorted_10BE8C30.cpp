// Game/Unsorted_10BE8C30.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BC4160.h"
#include "Game/Class_10BAAB60.h"

struct Struct_10BE8F70_Unknown04
{
    char Unknown00[8];
    Class_10BAAB60* Unknown08;
};

class Class_10E960D8
{
public:
    void FUN_10be8f70();
    void FUN_10be8ee0();

    char Unknown00[4];
    Struct_10BE8F70_Unknown04* Unknown04;
};

class Class_10bf7f90
{
public:
    void FUN_10bf7f90(int A, int B);
};

class Class_10E91CB8 : public Class_10BC4160
{
public:
    UNKNOWN_VIRTUALS(1, 19);
    virtual void NotifyActivated(int A);
};

// FUNCTION: 0x10BE8F70 ?FUN_10be8f70@Class_10E960D8@@QAEXXZ
void Class_10E960D8::FUN_10be8f70()
{
    Unknown04->Unknown08->FUN_10baab60();
    FUN_10be8ee0();
}

// FUNCTION: 0x10BE90C0 ?NotifyActivated@Class_10E91CB8@@UAEXH@Z
void Class_10E91CB8::NotifyActivated(int A)
{
    ((Class_10bf7f90*)FUN_10bc4160())->FUN_10bf7f90(0, 1);
}
