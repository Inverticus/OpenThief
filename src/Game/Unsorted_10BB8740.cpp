// Game/Unsorted_10BB8740.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10B9BCA0.h"
#include "Game/Class_10bb8960_Result.h"
#include "Game/Class_10BB8960.h"
#include "Game/Class_10C7D570.h"
#include "Game/Struct_10B9BCA0.h"
#include "Game/cStateStack.h"
#include "Game/Class_10BFC190.h"
#include "Game/Class_10B9CAC0.h"

class AAIPawn;

Class_10B9BCA0* GetAIPawnController(AAIPawn* Pawn);

class Class_10BB8300;

class Class_10BC9D40;

struct Struct_10BB8960
{
    int Unknown00;
    char Unknown04[4];
    Class_10bb8960_Result** Unknown08;
};

class Class_10BE3FF0_Field04;

class Class_10BE3FF0
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Virtual3();
    UNKNOWN_VIRTUALS(4, 49);
    virtual bool Virtual53();
    UNKNOWN_VIRTUALS(54, 11);
    virtual float Virtual65();
    UNKNOWN_VIRTUALS(66, 10);

    void ResetTimer();

    Class_10BE3FF0_Field04* Unknown04;
    char Unknown08[4];
    float Unknown0C;
};

struct Struct_10BB89D0
{
    int Unknown00;
    int Unknown04;
    Class_10BE3FF0** Unknown08;
};

class Class_10BB89D0
{
public:
    Class_10BE3FF0* FUN_10bb89d0();
    void FUN_10bbc0f0(int A);

    char Unknown00[8];
    Class_10C7D570* Unknown08;
    char Unknown0C[0x24];
    Class_10BFC190 Unknown30;
    char Pad50[0x2ec];
    float Unknown33C;
    char Pad340[0x20];
};

// FUNCTION: 0x10BB8960 ?FUN_10bb8960@Class_10BB8960@@QAEPAVClass_10bb8960_Result@@XZ
Class_10bb8960_Result* Class_10BB8960::FUN_10bb8960()
{
    Class_10B9BCA0* Controller = GetAIPawnController((AAIPawn*)Unknown08->FUN_10c7d570());
    if (Controller && Controller->Unknown118 && Controller->Unknown118->Unknown08)
    {
        Struct_10BB8960* List = (Struct_10BB8960*)Controller->Unknown118->Unknown08->FUN_10aa9da0();
        for (int i = List->Unknown00 - 1; i >= 0; i--)
        {
            Class_10bb8960_Result* Item = List->Unknown08[i];
            if (Item && (Item->Virtual3() == 0x16 || List->Unknown08[i]->Virtual3() == 0x17))
                return List->Unknown08[i];
        }
    }
    return 0;
}

// FUNCTION: 0x10BB89D0 ?FUN_10bb89d0@Class_10BB89D0@@QAEPAVClass_10BE3FF0@@XZ
Class_10BE3FF0* Class_10BB89D0::FUN_10bb89d0()
{
    Class_10B9BCA0* Controller = GetAIPawnController((AAIPawn*)Unknown08->FUN_10c7d570());
    if (Controller && Controller->Unknown118 && Controller->Unknown118->Unknown08)
    {
        Struct_10BB89D0* List = (Struct_10BB89D0*)Controller->Unknown118->Unknown08->FUN_10aa9da0();
        for (int i = List->Unknown00 - 1; i >= 0; i--)
        {
            Class_10BE3FF0* Item = List->Unknown08[i];
            if (Item && Item->Virtual53())
                return List->Unknown08[i];
        }
    }
    return 0;
}
