// Game/Unsorted_10B32DC0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cIntArray.h"
#include "Game/Class_10970890.h"
#include "Game/Class_1098E330.h"
#include "Game/Class_10B32F20.h"
#include "Game/Object_10970890.h"

class Class_10B32F20_Unknown164
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void Virtual23();
    UNKNOWN_VIRTUALS(24, 14);
    virtual void Virtual38(cIntArray& Found);
};

class Class_10B33000_Unknown19C
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void Virtual23();
    UNKNOWN_VIRTUALS(24, 14);
    virtual void Virtual38();
    UNKNOWN_VIRTUALS(39, 17);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
};

// Class_10E7BF50 (the classmap's name for Class_10E7BF50): the header's members, with the vtable and the two object fields this function calls through.
class Class_10E7BF50
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void Virtual23();
    UNKNOWN_VIRTUALS(24, 14);
    virtual void Virtual38();
    UNKNOWN_VIRTUALS(39, 17);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 31);
    virtual void Virtual102(int A);

    void Next();
    void FUN_10b332d0();
    void UpdateEndStyles();

    char Unknown04[0x188];
    int Unknown18C;
    int Unknown190;
    char Pad194[8];
    Class_10B33000_Unknown19C* Unknown19C;
    Class_10B33000_Unknown19C* Unknown1A0;
};

// FUNCTION: 0x10B32F20 ?FUN_10b32f20@Class_10B32F20@@QAEHH@Z
int Class_10B32F20::FUN_10b32f20(int Param)
{
    if (Unknown164)
    {
        cIntArray Found;
        Unknown164->Virtual38(Found);
        Class_1098E330* Item = (Class_1098E330*)Found.Data[0];
        if (Item)
        {
            Class_10970890* Target = Item->FUN_10991eb0();
            if (Target)
            {
                Object_10970890* Obj = Target->FUN_10970890();
                if (Obj)
                    return Obj->Virtual23(Param);
            }
        }
    }
    return -1;
}

// FUNCTION: 0x10B33000 ?UpdateEndStyles@Class_10E7BF50@@QAEXXZ
void Class_10E7BF50::UpdateEndStyles()
{
    int AStyle = 0;
    int BStyle = 0;
    int AValue = 2;
    int BValue = 2;
    if (Unknown18C == 0)
    {
        AStyle = 3;
        AValue = 0;
    }
    if (Unknown18C == Unknown190 - 1 || Unknown190 == 0)
    {
        BStyle = 3;
        BValue = 0;
    }
    if (Unknown19C)
    {
        Unknown19C->Virtual70(AStyle);
        Unknown19C->Virtual56(AValue);
    }
    if (Unknown1A0)
    {
        Unknown1A0->Virtual70(BStyle);
        Unknown1A0->Virtual56(BValue);
    }
    if (BValue == 0)
    {
        if (AValue == 0)
            Virtual102(AValue);
        else
            Virtual102((int)Unknown19C);
        return;
    }
    if (AValue == 0)
        Virtual102((int)Unknown1A0);
}
