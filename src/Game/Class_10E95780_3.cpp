// Game/Class_10E95780_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BB8360.h"
#include "Game/Class_10E4AB88.h"
#include "Game/Struct_10BE1AD0.h"

class Class_10E95898
{
public:
    UNKNOWN_VIRTUALS(0, 9);
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 10);
    virtual void FUN_10be1c40(int p1);

    Class_10BB8360* Unknown04;
    char Unknown08[0x3C];
    int m_Handle;
};

class Object_10BE1AD0
{
public:
    UNKNOWN_VIRTUALS(0, 9);
    virtual bool Virtual9();
};

class Class_10E95780
{
public:
    UNKNOWN_VIRTUALS(0, 9);
    virtual void Virtual9();
    UNKNOWN_VIRTUALS(10, 13);
    virtual void FUN_10be1b00(int A, int B, int C, int D, int E);
    UNKNOWN_VIRTUALS(24, 14);
    virtual void FUN_10be1ad0();

    void FUN_10be1a70();

    Struct_10BE1AD0* Unknown04;
};

// FUNCTION: 0x10BE1AD0 ?FUN_10be1ad0@Class_10E95780@@UAEXXZ
void Class_10E95780::FUN_10be1ad0()
{
    Object_10BE1AD0* Object = static_cast<Object_10BE1AD0*>(Unknown04->Unknown08->FUN_10baa3a0());
    if (Object && !Object->Virtual9())
        FUN_10be1a70();
}

// FUNCTION: 0x10BE1B00 ?FUN_10be1b00@Class_10E95780@@UAEXHHHHH@Z
void Class_10E95780::FUN_10be1b00(int A, int B, int C, int D, int E)
{
    Object_10BE1AD0* Object = static_cast<Object_10BE1AD0*>(Unknown04->Unknown08->FUN_10baa3a0());
    if (Object && !Object->Virtual9())
        FUN_10be1a70();
}

// FUNCTION: 0x10BE1C40 ?FUN_10be1c40@Class_10E95898@@UAEXH@Z
void Class_10E95898::FUN_10be1c40(int p1)
{
    int Value = m_Handle;
    if (Value)
        Unknown04->FUN_10bb8360(Value, 10.0f, 0);
}
