// Game/Unsorted_10B280F0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10D4ACC0.h"

class Class_10D4ACC0 __cdecl FUN_10d4acc0(void);

bool __cdecl FUN_10abc140(void);

// The objects the code calls virtuals on: the slots 47, 56, 70 and 111.
class Class_10B280F0_Obj
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47(bool A);
    UNKNOWN_VIRTUALS(48, 8);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 31);
    virtual void Virtual102();
    UNKNOWN_VIRTUALS(103, 8);
    virtual void Virtual111(int A);
};

class Class_10B280F0
{
public:
    UNKNOWN_VIRTUALS(0, 47);
    virtual void Virtual47();
    UNKNOWN_VIRTUALS(48, 8);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 31);
    virtual void Virtual102(Class_10B280F0_Obj* A);

    void FUN_10b280f0();

    char Unknown04[0x14C];
    Class_10B280F0_Obj* Unknown150;
    Class_10B280F0_Obj* Unknown154;
    Class_10B280F0_Obj* Unknown158;
    Class_10B280F0_Obj* Unknown15c;
    Class_10B280F0_Obj* Unknown160;
    Class_10B280F0_Obj* Unknown164;
    char Unknown168[0x4];
    Class_10B280F0_Obj* Unknown16c;
    Class_10B280F0_Obj* Unknown170;
};

// FUNCTION: 0x10B280F0 ?FUN_10b280f0@Class_10B280F0@@QAEXXZ
void Class_10B280F0::FUN_10b280f0()
{
    if (Unknown170)
    {
        Unknown170->Virtual56(0);
        Unknown170->Virtual70(0);
    }

    if (Unknown150)
    {
        Unknown150->Virtual70(0);
        Unknown150->Virtual56(2);
    }

    if (Unknown154)
    {
        int Mode = 0;
        {
            Class_10D4ACC0 Local = FUN_10d4acc0();
            if (Local.FUN_10d4acb0() == 0)
                Mode = 3;
            Unknown154->Virtual70(Mode);
            Unknown154->Virtual47(Mode != 3);
        }
        Unknown154->Virtual56(2);
    }

    if (Unknown160)
    {
        Unknown160->Virtual70(0);
        if (FUN_10abc140())
            Unknown160->Virtual56(2);
        else
            Unknown160->Virtual56(0);
        Unknown160->Virtual111(0);
    }

    if (Unknown164)
    {
        Unknown164->Virtual70(0);
        Unknown164->Virtual56(2);
    }

    if (Unknown158)
    {
        Unknown158->Virtual70(0);
        Unknown158->Virtual56(2);
    }

    if (Unknown15c)
    {
        Unknown15c->Virtual70(0);
        Unknown15c->Virtual56(2);
    }

    if (Unknown16c)
    {
        Unknown16c->Virtual56(0);
    }

    if (Unknown150)
        Virtual102(Unknown150);
    else if (Unknown154)
        Virtual102(Unknown154);
    else if (Unknown158)
        Virtual102(Unknown158);
}
