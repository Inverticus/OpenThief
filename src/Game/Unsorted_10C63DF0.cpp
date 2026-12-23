// Game/Unsorted_10C63DF0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C5BFD0.h"
#include "Game/Class_10C63DF0.h"

class Class_10C63DF0_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void Virtual23(int A);

    char Unknown04[0x14];
    float Unknown18;
    float Unknown1C;
};

Class_10C5BFD0* FUN_10c5c660();

// FUNCTION: 0x10C63DF0 ?FUN_10c63df0@Class_10C63DF0@@QAEXM_N@Z
void Class_10C63DF0::FUN_10c63df0(float A, bool B)
{
    if (!Unknown15)
        A = 0.0f;
    else if (A < Unknown08->Unknown18)
        A = 1.0f;
    else if (A > Unknown08->Unknown1C)
        A = 0.0f;
    else
        A = 1.0f - (A - Unknown08->Unknown18) / (Unknown08->Unknown1C - Unknown08->Unknown18);
    if (B)
        A = 0.0f;
    int Value = *(int*)&A;
    Unknown08->Virtual23(Value);
    int Index = Unknown1C;
    if (Index != -1)
        FUN_10c5c660()->Update(Index, Value);
}
