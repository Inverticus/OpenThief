// Game/Unsorted_10A84EB0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C3F110.h"
#include "Game/Class_10E6C390.h"
#include "Game/Class_10A854C0.h"

extern Class_10A854C0* DAT_10f3a198;

Class_10C3F110* GetCadenceManager();

class Class_10A84F00_Param
{
public:
    UNKNOWN_VIRTUALS(0, 22);
    virtual int Virtual22();
};

// FUNCTION: 0x10A84F00 ?FUN_10a84f00@@YGHPAVClass_10A84F00_Param@@@Z
int __stdcall FUN_10a84f00(Class_10A84F00_Param* Object)
{
    if (Object->Virtual22() & 0x400)
        return 4;
    if (Object->Virtual22() & 1)
        return 1;
    if (!(Object->Virtual22() & 4) && !(Object->Virtual22() & 0x200))
        return 3;
    return 2;
}

// FUNCTION: 0x10A850C0 ?PushFloats@Class_10E6C390@@QAEXXZ
void Class_10E6C390::PushFloats()
{
    GetCadenceManager()->FUN_10c3f120(0, Unknown3C);
    GetCadenceManager()->FUN_10c3f120(1, Unknown40);
    GetCadenceManager()->FUN_10c3f120(2, Unknown44);
    GetCadenceManager()->FUN_10c3f120(3, Unknown48);
}

// FUNCTION: 0x10A854C0 ?FUN_10a854c0@@YAXXZ
void FUN_10a854c0()
{
    if (DAT_10f3a198)
    {
        delete DAT_10f3a198;
        DAT_10f3a198 = 0;
    }
}
