// Game/Unsorted_10B55740.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B2BC90_Unknown
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(int A);
    UNKNOWN_VIRTUALS(6, 64);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 15);
    virtual void Virtual86(int A, float B, int C, float D, float E);
};

// Game/cHUDLightGem.h's class, with GetItem as its call site shows it and the
// fields this function reads: the item array at 0x120 and the count at 0x148.
class cHUDLightGem
{
public:
    Class_10B2BC90_Unknown* GetItem(int A);

    char Unknown00[0x118];
    int Count;
    char Unknown11C[4];
    int* Data;
};

class Class_10B55740 : public cHUDLightGem
{
public:
    void FUN_10b55740(int Index);

    char Unknown124[0x24];
    int Unknown148;
};

extern float DAT_10e81a3c;

// FUNCTION: 0x10B55740 ?FUN_10b55740@Class_10B55740@@QAEXH@Z
void Class_10B55740::FUN_10b55740(int Index)
{
    int Start = Index < 0 ? 0 : Index;
    for (int i = Start; i < Unknown148; i++)
    {
        Class_10B2BC90_Unknown* Item = GetItem(Data[i]);
        float Weight = (Unknown148 - i) * DAT_10e81a3c;
        if (Item)
        {
            Item->Virtual70(1);
            Item->Virtual86(0, 0.9f, 0, 1.0f, Weight);
        }
    }
    Unknown148 = Start;
}
