// Game/Class_10E69BA0_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_1096A960.h"
#include "Game/Class_10AF7F80.h"

class Class_10A5EEF0_Arg
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual Class_10AF7F80* Virtual5();

    char Unknown04[0x14];
    Class_10AF7F80 Unknown18;
    Class_10AF7F80 Unknown24;
    Class_10AF7F80 Unknown30;
    int Unknown3C;
    int Unknown40;
    int Unknown44;
};

class Class_10E69BA0
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 110);
    virtual void FUN_10a5eef0(Class_1096A960* A, Class_10A5EEF0_Arg* B, int C, int D);
};

// FUNCTION: 0x10A5EEF0 ?FUN_10a5eef0@Class_10E69BA0@@UAEXPAVClass_1096A960@@PAVClass_10A5EEF0_Arg@@HH@Z
void Class_10E69BA0::FUN_10a5eef0(Class_1096A960* A, Class_10A5EEF0_Arg* B, int C, int D)
{
    if (B->Unknown40)
    {
        Class_10AF7F80* Name = &B->Unknown24;
        if (Name)
            Name->FUN_10af7f80();
    }
    if (B->Unknown3C)
    {
        Class_10AF7F80* Name = &B->Unknown18;
        if (Name)
            Name->FUN_10af7f80();
    }
    if (B->Virtual5())
        B->Virtual5()->FUN_10af7f80();
    if (B->Unknown44)
    {
        Class_10AF7F80* Name = &B->Unknown30;
        if (Name)
            Name->FUN_10af7f80();
    }
    cString Text = A->FUN_1096a960();
}
