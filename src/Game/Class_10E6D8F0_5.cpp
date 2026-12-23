// Game/Class_10E6D8F0_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cIntArray.h"

class Class_10E6D8F0
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual void Resize(int A);
    UNKNOWN_VIRTUALS(4, 8);
    virtual int FindItemWithValue(int A);
    virtual int Virtual13(int A, int B);

    int Unknown04;
    cIntArray Unknown08;
};

// FUNCTION: 0x10AA69A0 ?Resize@Class_10E6D8F0@@UAEXH@Z
void Class_10E6D8F0::Resize(int A)
{
    int Old = Unknown08.Count;
    Unknown04 = A;
    Unknown08.SetCount(A);
    for (int i = Old; i < A; i++)
        Unknown08.Data[i] = 0;
}
