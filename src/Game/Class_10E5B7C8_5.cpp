// Game/Class_10E5B7C8_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_109E50F0_Param;

struct Struct_109E50F0
{
    int Count;
    char Unknown04[4];
    Class_109E50F0_Param** Data;
};

class Class_109E50F0_Param
{
public:
    UNKNOWN_VIRTUALS(0, 37);
    virtual void Virtual37(int A, int B);
    UNKNOWN_VIRTUALS(38, 5);
    virtual Struct_109E50F0* Virtual43();
    UNKNOWN_VIRTUALS(44, 9);
    virtual bool Virtual53();
    virtual bool Virtual54();
};

class Class_10E5B7C8
{
public:
    void FUN_109e50f0(int Arg1, int Arg2, Class_109E50F0_Param* Param, bool Flag);
};

// FUNCTION: 0x109E50F0 ?FUN_109e50f0@Class_10E5B7C8@@QAEXHHPAVClass_109E50F0_Param@@_N@Z
void Class_10E5B7C8::FUN_109e50f0(int Arg1, int Arg2, Class_109E50F0_Param* Param, bool Flag)
{
    if (Param && (!Flag || Param->Virtual54() || Param->Virtual53()))
    {
        Param->Virtual37(Arg1, Arg2);
        Struct_109E50F0* List = Param->Virtual43();
        for (int i = 0; i < List->Count; i++)
            FUN_109e50f0(Arg1, Arg2, List->Data[i], true);
    }
}
