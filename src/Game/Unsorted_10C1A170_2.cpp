// Game/Unsorted_10C1A170_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Struct_10C05A80.h"
#include "Game/Class_10C1A170_Arg.h"

class Class_10970890;

class Class_1098E330
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 33);
    virtual int Virtual34();
    virtual int Virtual35();
    UNKNOWN_VIRTUALS(36, 50);

    int GetPropertyValue(int Id, int* Out);
    Class_10970890* FUN_10991eb0();
    int FUN_10b22000();

    char Pad04[0x18];
    int Unknown1C;
    char Pad20[0x4];
    int Unknown24;
    char Pad28[0x4];
    Struct_10C05A80 Unknown2C;
    char Pad38[0x88];
    int Unknown0C0;
    unsigned int m_Flags;
    char PadC8[0x2c];
    int UnknownF4;
    int UnknownF8;
    int UnknownFC;
    int Unknown100;
    int Unknown104;
    int Unknown108;
};

class Class_10C1A170_Filter
{
public:
    virtual bool Virtual0(Class_1098E330* Actor);
};

float DistanceSquared3D(const Struct_10C05A80* A, const Struct_10C05A80* B);

float FUN_109675f0(float Value);

extern float DAT_10eafbdc;

// FUNCTION: 0x10C1A170 ?FUN_10c1a170@@YA_NPAVClass_10C1A170_Arg@@PAUStruct_10C05A80@@MPAVClass_10C1A170_Filter@@M@Z
bool FUN_10c1a170(Class_10C1A170_Arg* Arg, Struct_10C05A80* Pos, float Radius, Class_10C1A170_Filter* Filter, float Dist)
{
    if (!Arg->Unknown0C0)
        return false;
    if (Arg->Unknown1C & 0x800000)
        return false;
    if (Arg->Unknown0C0->Unknown1C & 0x800000)
        return false;
    if (!Arg->Unknown0C0->Unknown0C0 || Arg->Unknown0C0->Virtual34())
        return false;
    int Value = 0;
    if (Arg->Unknown0C0->Virtual35() == 0 && Arg->Unknown0C0->GetPropertyValue(0x40800056, &Value) && Value)
        return false;
    if (DistanceSquared3D(Pos, &Arg->Unknown0C0->Unknown2C) > Radius)
        return false;
    if (Dist != DAT_10eafbdc && FUN_109675f0(Arg->Unknown0C0->Unknown2C.Unknown08 - Pos->Unknown08) > Dist)
        return false;
    if (Filter && !Filter->Virtual0(Arg->Unknown0C0))
        return false;
    return true;
}
