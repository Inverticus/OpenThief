// Game/Unsorted_10B275E0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cIntArray.h"
#include "Game/Class_10970890.h"
#include "Game/Class_1098E330.h"
#include "Game/Class_10B27700.h"

class Class_10B27700_Unknown1D8
{
public:
    UNKNOWN_VIRTUALS(0, 38);
    virtual void Virtual38(cIntArray& Found);
};

// FUNCTION: 0x10B27700 ?FUN_10b27700@Class_10B27700@@QAEXH@Z
void Class_10B27700::FUN_10b27700(int Param)
{
    if (Unknown1D8)
    {
        cIntArray Found;
        Unknown1D8->Virtual38(Found);
        Class_1098E330* Item = (Class_1098E330*)Found.Data[0];
        if (Item && Param != -1)
        {
            Class_10970890* Target = Item->FUN_10991eb0();
            if (Target)
                Target->FUN_109724c0(Item, Param);
        }
    }
}
