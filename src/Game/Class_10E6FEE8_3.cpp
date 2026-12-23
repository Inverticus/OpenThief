// Game/Class_10E6FEE8_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E6FEE8.h"

class Object_10ACACB0
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 49);
    virtual void Virtual55(int A);

    char Unknown04[0x74];
    int Unknown78;
};

class Class_10F46DA0
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(int A, Object_10ACACB0* B, int C, int D);
};

extern Class_10F46DA0* DAT_10f46da0;

// FUNCTION: 0x10ACACB0 ?FUN_10acacb0@Class_10E6FEE8@@UAEHPAVObject_10ACACB0@@HH@Z
int Class_10E6FEE8::FUN_10acacb0(Object_10ACACB0* A, int B, int C)
{
    A->Virtual55(C);
    DAT_10f46da0->Virtual5(5, A, -1, 0);
    if (A->Unknown78 & 8)
    {
        FUN_10acaa00(A);
        return 1;
    }
    return 0;
}
