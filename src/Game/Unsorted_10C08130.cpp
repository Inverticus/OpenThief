// Game/Unsorted_10C08130.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BA9FD0.h"
#include "Game/Class_10BAA6F0.h"
#include "Game/Class_10BABED0.h"
#include "Game/Class_10BB7670.h"
#include "Game/Class_10BB89D0.h"

class Class_10BE3FF0_Field04;

class Class_10BE3FF0
{
public:
    UNKNOWN_VIRTUALS(0, 65);
    virtual float Virtual65();
    UNKNOWN_VIRTUALS(66, 10);

    UNKNOWN_VIRTUALS(76, 4);
    virtual float Virtual80();

    void ResetTimer();
    void FUN_10be7ae0();

    Class_10BE3FF0_Field04* Unknown04;
    char Unknown08[4];
    float Unknown0C;
};

class Class_10BAA6B0_Param;

Class_10BABED0* FUN_10baa6b0(Class_10BAA6B0_Param* Object);

double GetTimeSeconds();

class Class_10C083C0
{
public:
    float FUN_10c083c0();
    int Count;
    int Unknown04;
    Class_10BAA6B0_Param** Data;
    int Unknown0C;
    int Unknown10;
    float Unknown14;
    float Unknown18;
};

// FUNCTION: 0x10C083C0 ?FUN_10c083c0@Class_10C083C0@@QAEMXZ
float Class_10C083C0::FUN_10c083c0()
{
    if (GetTimeSeconds() - Unknown14 < (double)0.1f)
        return Unknown18;
    Unknown14 = (float)GetTimeSeconds();
    float Maximum = 0.0f;
    for (int Index = 0; Index < Count; ++Index)
    {
        if (Data[Index])
        {
            Class_10BABED0* Object = FUN_10baa6b0(Data[Index]);
            if (Object && ((Class_10BB7670*)((Class_10BA9FD0*)Object)->FUN_10ba9fd0())->FUN_10bb7670())
            {
                Class_10BE3FF0* State = ((Class_10BB89D0*)((Class_10BAA6F0*)Object)->FUN_10baa6f0())->FUN_10bb89d0();
                if (State)
                {
                    float Value = State->Virtual80();
                    if (Value > Maximum)
                        Maximum = Value;
                }
            }
        }
    }
    Unknown18 = Maximum;
    return Maximum;
}
