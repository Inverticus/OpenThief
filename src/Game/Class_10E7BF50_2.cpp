// Game/Class_10E7BF50_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B32DC0_Unknown19C
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10B32DC0_Unknown1A0
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void Virtual70(int A);
};

class Class_10E7BF50
{
public:
    virtual void Virtual0();
    virtual bool FUN_10b32dc0(int A, int B, bool C);

    char Unknown04[0xC0];
    void* Unknown0C4;
    char Unknown0C8[0xD4];
    Class_10B32DC0_Unknown19C* Unknown19C;
    Class_10B32DC0_Unknown1A0* Unknown1A0;
};

bool __stdcall FUN_10b45c20(int A, int B, bool C);

// FUNCTION: 0x10B32DC0 ?FUN_10b32dc0@Class_10E7BF50@@UAE_NHH_N@Z
bool Class_10E7BF50::FUN_10b32dc0(int A, int B, bool C)
{
    if (C && A == 0x1d)
    {
        if (Unknown19C && Unknown0C4 == Unknown19C)
        {
            Unknown19C->Virtual70(2);
            return true;
        }
        if (Unknown1A0 && Unknown0C4 == Unknown1A0)
        {
            Unknown1A0->Virtual70(2);
            return true;
        }
    }
    return FUN_10b45c20(A, B, C);
}
