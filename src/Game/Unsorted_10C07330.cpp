// Game/Unsorted_10C07330.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C07070.h"
#include "Game/Class_10C07ED0.h"

class Class_10C07690Arg
{
public:
    UNKNOWN_VIRTUALS(0, 85);
    virtual int Virtual85();
};

class cIntArray
{
public:
    void SetCount(int A);

    int Unknown00;
    int m_CapacityBytes;
    void** Unknown08;
};

class Class_10E97B68
{
public:
    void AddIfMissing(Class_10C07690Arg* A, int B);
    bool FUN_10c06ff0(Class_10C07690Arg* A, Class_10E97B68** Local, Class_10C07690Arg** Key);

    int Unknown00;
    int Unknown04;
    cIntArray m_Lists[5];
    short m_Counts[5];
};

extern int DAT_10ff66a8;

// FUNCTION: 0x10C07690 ?AddIfMissing@Class_10E97B68@@QAEXPAVClass_10C07690Arg@@H@Z
void Class_10E97B68::AddIfMissing(Class_10C07690Arg* A, int B)
{
    Class_10C07690Arg* Obj = A;
    Class_10E97B68* Local;
    if (FUN_10c06ff0(Obj, &Local, &A))
        return;
    int Kind = Obj->Virtual85();
    if (Kind != 1 && Kind != 2)
        m_Counts[B]++;
    cIntArray& Arr = m_Lists[B];
    int Count = Arr.Unknown00;
    Arr.SetCount(Count + 1);
    Arr.Unknown08[Count] = Obj;
}

// FUNCTION: 0x10C07ED0 ?UpdatePopulation@Class_10C07ED0@@QAEXXZ
void Class_10C07ED0::UpdatePopulation()
{
    if (DAT_10ff66a8 > 0)
    {
        DAT_10ff66a8 = DAT_10ff66a8 - 1;
        return;
    }
    DAT_10ff66a8 = 15;
    if (GetRemainingCapacity() > UnknownA4)
    {
        FUN_10c07330();
        return;
    }
    int i = 0;
    short* Pair = Unknown44;
    for (; i < 5; i++, Pair++)
    {
        if (*Pair < Pair[12])
            FUN_10c076f0(i);
    }
}
