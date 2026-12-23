// Game/Class_10B73C30.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Options.h"
#include "Game/Struct_10B73810.h"

Options* GetOptions();

class Class_10B73810
{
public:
    virtual void Virtual0();

    void ApplyValues();
};

class Class_10B73A00_Unknown1A4
{
public:
    int Unknown00;
};

class Class_10B73A00_Unknown1D8
{
public:
    UNKNOWN_VIRTUALS(0, 53);
    virtual void Virtual53();
    virtual void Virtual54();
    virtual void Virtual55();
    virtual void Virtual56(int A);
};

class Class_10B73C30 : public Class_10B73810
{
public:
    UNKNOWN_VIRTUALS(1, 52);
    virtual bool Virtual53();

    void FUN_10b73a00(bool Param);

    char Unknown04[0x184];
    Struct_10B73810* Unknown188;
    char Unknown18C[0x10];
    int Unknown19C;
    char Unknown1A0[0x4];
    Class_10B73A00_Unknown1A4** Unknown1A4;
    char Unknown1A8[0x8];
    int* Unknown1B0;
    char Unknown1B4[0x1C];
    int Unknown1D0;
    char Unknown1D4[0x4];
    Class_10B73A00_Unknown1D8** Unknown1D8;
};

// FUNCTION: 0x10B73A00 ?FUN_10b73a00@Class_10B73C30@@QAEX_N@Z
void Class_10B73C30::FUN_10b73a00(bool Param)
{
    int Flag = Param ? 2 : 0;
    for (int i = 0; i < Unknown1D0; i++)
        Unknown1D8[i]->Virtual56(Flag);
    if (Unknown188)
    {
        bool Big;
        if (Param)
            Big = Unknown19C > 4;
        else
            Big = false;
        Unknown188->Virtual56(Big ? 2 : 0);
        if (Big)
        {
            Unknown188->Virtual70(0);
            Unknown188->Virtual120(0, Unknown19C - 4);
            Unknown188->Virtual121(0);
            Unknown188->Unknown1F4 = Unknown188->Unknown1F0;
        }
    }
    if (Param)
    {
        for (int i = 0; i < Unknown19C; i++)
            Unknown1B0[i] = GetOptions()->Get(Unknown1A4[i]->Unknown00);
        Class_10B73810::ApplyValues();
        if (Virtual53())
            GetOptions()->FUN_10ab5a90();
    }
}
