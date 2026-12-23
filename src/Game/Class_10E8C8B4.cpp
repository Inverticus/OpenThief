// Game/Class_10E8C8B4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10DBD510.h"
#include "Game/Class_10E8C8B4.h"
#include "Game/Struct_10BB0B90.h"
#include "Game/Struct_10BB0B90_Unknown118.h"

Struct_10BB0B90* FUN_10bb0b90(int A);

struct Struct_10BB1430_Result
{
    char Unknown00[8];
    int Unknown08;
};

class Class_10BB1430_B
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 3);
    virtual int Virtual8();
};

class Class_10BB1430_C
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual Struct_10BB1430_Result* Virtual4(int A);
};

// FUNCTION: 0x10BB1430 ?FUN_10bb1430@Class_10E8C8B4@@UAEHHPAVClass_10BB1430_B@@PAVClass_10BB1430_C@@@Z
int Class_10E8C8B4::FUN_10bb1430(int A, Class_10BB1430_B* B, Class_10BB1430_C* C)
{
    int First = C->Virtual4(0)->Unknown08;
    int Second = B->Virtual8();
    Struct_10BB0B90* Owner = FUN_10bb0b90((int)B);
    if (Owner && Owner->Unknown118 && Owner->Unknown118->Unknown10)
    {
        Class_10BBDB40* Target = Owner->Unknown118->Unknown10->FUN_10dbd510();
        if (Target)
            Target->FUN_10bbd640(First, Second);
    }
    return 1;
}
