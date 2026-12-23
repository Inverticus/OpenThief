// Game/Unsorted_10B31BE0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10B31BE0.h"

extern const char* DAT_10ff3800;

class Class_10993E20
{
public:
    void FUN_10993e20(int A);
};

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

class Class_10B21820 : public Class_10993E20
{
public:
    Struct_10B21820_Object* FUN_10991e10();
};

// FUNCTION: 0x10B31BE0 ?FUN_10b31be0@Class_10B31BE0@@QAEXH@Z
void Class_10B31BE0::FUN_10b31be0(int A)
{
    Struct_10B21820_Object* Obj = ((Class_10B21820*)A)->FUN_10991e10();
    int R = Obj->Virtual47(DAT_10ff3800);
    Obj->Virtual60(0);
    Obj->Virtual44(R, 1.0f, 0, 0, -1.0f, -1, 1.0f, 1);
}
