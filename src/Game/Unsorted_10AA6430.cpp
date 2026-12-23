// Game/Unsorted_10AA6430.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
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

class Class_10AA6430_A
{
public:
    UNKNOWN_VIRTUALS(0, 13);
    virtual void Virtual13();
    UNKNOWN_VIRTUALS(14, 69);
    virtual int Virtual83();

    char Unknown04[0x20];
    int Unknown24;
};

class Class_10E6D8CC
{
public:
    UNKNOWN_VIRTUALS(0, 7);
    virtual int FUN_10aa6430(Class_10AA6430_A* A, int B);

    int Unknown04;
    int Unknown08;
    Class_10AA6430_A** Unknown0C;
};

// FUNCTION: 0x10AA6430 ?FUN_10aa6430@Class_10E6D8CC@@UAEHPAVClass_10AA6430_A@@H@Z
int Class_10E6D8CC::FUN_10aa6430(Class_10AA6430_A* A, int B)
{
    int Count = Unknown04;
    if (!Count)
        return 1;
    if ((*Unknown0C)->Unknown24 != A->Unknown24)
        return 0;
    return Count + B <= A->Virtual83();
}

// FUNCTION: 0x10AA65C0 ?FindItemWithValue@Class_10E6D8F0@@UAEHH@Z
int Class_10E6D8F0::FindItemWithValue(int A)
{
    for (int i = 0; i < Unknown08.Count; i++)
    {
        if (Virtual13(i, A) != -1)
            return i;
    }
    return -1;
}
