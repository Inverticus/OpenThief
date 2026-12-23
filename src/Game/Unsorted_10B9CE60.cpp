// Game/Unsorted_10B9CE60.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BA9FD0.h"
#include "Game/Class_10BB7580.h"
#include "Game/Class_10B9CE60.h"
#include "Game/Class_10B9CEC0.h"

class Class_10B9CE60_0C
{
public:
    char Unknown00[8];
    Class_10BA9FD0* Unknown08;
};

class Class_10B9CE60_18
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual int Virtual3();
    UNKNOWN_VIRTUALS(4, 26);
    virtual void Virtual30(int A);
};

class Class_10B9CEC0_Item
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual int Virtual3();
    UNKNOWN_VIRTUALS(4, 26);
    virtual void Virtual30();
    virtual void Virtual31(int A);
};

class Class_10B9CEC0_Unknown0C
{
public:
    char Unknown00[8];
    Class_10BA9FD0* Unknown08;
};

// FUNCTION: 0x10B9CE60 ?FUN_10b9ce60@Class_10B9CE60@@QAEXH@Z
void Class_10B9CE60::FUN_10b9ce60(int A)
{
    if (((Class_10BB7580*)Unknown0C->Unknown08->FUN_10ba9fd0())->FUN_10bb7580())
    {
        for (int i = 0; i < Unknown10; i++)
        {
            Class_10B9CE60_18* Item = Unknown18[i];
            if (Item && Item->Virtual3() == 5)
                Item->Virtual30(A);
        }
    }
}

// FUNCTION: 0x10B9CEC0 ?FUN_10b9cec0@Class_10B9CEC0@@QAEXH@Z
void Class_10B9CEC0::FUN_10b9cec0(int A)
{
    Class_10BB7580* Obj = (Class_10BB7580*)Unknown0C->Unknown08->FUN_10ba9fd0();
    if (Obj->FUN_10bb7580())
    {
        for (int i = 0; i < Unknown10; i++)
        {
            Class_10B9CEC0_Item* Item = Unknown18[i];
            if (Item && Item->Virtual3() == 5)
                Item->Virtual31(A);
        }
    }
}
