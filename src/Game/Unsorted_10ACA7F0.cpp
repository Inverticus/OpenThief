// Game/Unsorted_10ACA7F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/cString.h"

struct Struct_10B21820_Object
{
    UNKNOWN_VIRTUALS(0, 44);
    virtual void Virtual44(int A, float B, int C, int D, float E, int F, float G, int H);
    virtual void Virtual45();
    virtual void Virtual46();
    virtual int Virtual47(FName Name);
    UNKNOWN_VIRTUALS(48, 12);
    virtual void Virtual60(int A);
};

class Class_10B21820
{
public:
    Struct_10B21820_Object* FUN_10991e10();
};

// FUNCTION: 0x10ACA950 ?FUN_10aca950@@YGXPAVClass_10B21820@@VcString@@@Z
void __stdcall FUN_10aca950(Class_10B21820* A, cString Name)
{
    Struct_10B21820_Object* Obj = A->FUN_10991e10();
    int R = Obj->Virtual47(Name.Unknown00);
    Obj->Virtual60(0);
    Obj->Virtual44(R, 1.0f, 0, 0, -1.0f, -1, 0.0f, 1);
}
