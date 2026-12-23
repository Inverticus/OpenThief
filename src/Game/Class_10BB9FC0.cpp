// Game/Class_10BB9FC0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10971570.h"
#include "Game/Class_10BB9FC0.h"
#include "Game/Class_1098E330.h"
#include "Game/cBoneAimController.h"
#include "Game/Class_10BB95C0.h"
#include "Game/Class_10BBA080.h"
#include "Game/Class_10E9925C.h"

class Class_10BB96F0_Virtual93;

class Class_10BB96F0_FUN_10c7d570
{
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual void Virtual14();
    virtual void Virtual15();
    virtual void Virtual16();
    UNKNOWN_VIRTUALS(17, 76);
    virtual Class_10BB96F0_Virtual93* Virtual93();
};

class Class_10BB96F0_Virtual93
{
public:
    UNKNOWN_VIRTUALS(0, 14);
    virtual int Virtual14();
    virtual void Virtual15();
    virtual Class_10971570* Virtual16(int Index);
};

cBoneAimController* GetBoneAimController();

// FUNCTION: 0x10BB96F0 ?FUN_10bb96f0@Class_10BB9FC0@@QAE_NXZ
bool Class_10BB9FC0::FUN_10bb96f0()
{
    Class_10BB96F0_FUN_10c7d570* Obj = (Class_10BB96F0_FUN_10c7d570*)Unknown08->FUN_10c7d570();
    Class_10BB96F0_Virtual93* Items = Obj->Virtual93();
    if (!Items)
        return false;
    for (int i = 0; i < Items->Virtual14(); i++)
    {
        Class_10971570* Item = Items->Virtual16(i);
        bool Flag = false;
        Item->FUN_10971570(0x20000bd, &Flag);
        int Value = Flag;
        if (Value != 0 && Value != 8)
            return true;
    }
    return false;
}

// FUNCTION: 0x10BB9FC0 ?FUN_10bb9fc0@Class_10BB9FC0@@QAEXXZ
void Class_10BB9FC0::FUN_10bb9fc0()
{
    FUN_10bb9e90();
    if (Unknown284)
        GetBoneAimController()->FUN_10a2c200(Unknown08->FUN_10c7d570(), &Unknown284);
}

// FUNCTION: 0x10BB9FF0 ?FUN_10bb9ff0@Class_10BB9FC0@@QAEXXZ
void Class_10BB9FC0::FUN_10bb9ff0()
{
    FUN_10bb9e90();
    if (Unknown284)
        GetBoneAimController()->FUN_10a2c250(Unknown08->FUN_10c7d570(), &Unknown284);
}
