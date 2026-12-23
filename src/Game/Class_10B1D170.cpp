// Game/Class_10B1D170.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_10B1D170.h"
#include "Game/Class_10E79488.h"
#include "Game/Struct_10AA3520.h"
#include "Game/Class_10B1BD70.h"

void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

extern void* DAT_10e79544[];

class Class_10E79544
{
public:
    Class_10E79544()
    {
        Unknown00 = DAT_10e79544;
    }

    void* Unknown00;
};

class Class_10F46D9C
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void Virtual20(int Size, Class_10E79544* Obj, const cString& Name);
};

extern Class_10F46D9C* DAT_10f46d9c;

// FUNCTION: 0x10B1C520 ?FUN_10b1c520@Class_10B1D170@@QAEXXZ
void Class_10B1D170::FUN_10b1c520()
{
    Class_10E79544* Obj = new (0, 0, 0, 0, 0) Class_10E79544;
    DAT_10f46d9c->Virtual20(0x24, Obj, cString("InventoryClass"));
}

// FUNCTION: 0x10B1D170 ?FUN_10b1d170@Class_10B1D170@@QAEXXZ
void Class_10B1D170::FUN_10b1d170()
{
    FUN_10b1c520();
    FUN_10b1c5c0();
    FUN_10b1cab0();
}
