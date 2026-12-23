// Game/Unsorted_10C63A70.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10990E20.h"
#include "Game/Class_10C63A70.h"
#include "Game/Class_10C63AB0.h"
#include "Game/Struct_10B21820_Object.h"

class Class_10C63AD0_Member {
public:
    virtual void F0() = 0;
    virtual void F1() = 0;
    virtual void F2() = 0;
    virtual void F3() = 0;
    virtual void F4() = 0;
    virtual void F5() = 0;
    virtual void F6() = 0;
    virtual void F7() = 0;
};

class Class_10C63AD0 {
public:
    char Unknown00[8];
    Class_10C63AD0_Member* Unknown08;
    void FUN_10c63ad0();
};

class Class_10C63AB0;

class Class_10C63AB0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 9);
    virtual void Virtual9();
    virtual void Virtual10(int p1, Class_10C63AB0* p2);
};

class Class_10B21820 : public Class_10990E20
{
public:
    Struct_10B21820_Object* FUN_10991e10();
};

class Class_10C63A70;

class Class_10C63A70_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 9);
    virtual void Virtual9(Class_10C63A70* A, int B);
};

// FUNCTION: 0x10C63A70 ?FUN_10c63a70@Class_10C63A70@@QAEXXZ
void Class_10C63A70::FUN_10c63a70()
{
    Unknown08->Virtual9(this, 1);
    if (Unknown18 && Unknown18->FUN_10990e20())
    {
        Struct_10B21820_Object* Obj = Unknown18->FUN_10991e10();
        if (Obj)
            Obj->FUN_109bdf20();
    }
}

// FUNCTION: 0x10C63AB0 ?FUN_10c63ab0@Class_10C63AB0@@QAEXH@Z
void Class_10C63AB0::FUN_10c63ab0(int p1)
{
    Unknown08->Virtual10(p1, this);
}

// FUNCTION: 0x10C63AD0 ?FUN_10c63ad0@Class_10C63AD0@@QAEXXZ
void Class_10C63AD0::FUN_10c63ad0()
{
    Unknown08->F7();
}
