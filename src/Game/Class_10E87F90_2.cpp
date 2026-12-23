// Game/Class_10E87F90_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10B761A0_Value
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual float Virtual4();
};

class Class_10B761A0_Item
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 38);
    virtual void Virtual43();
    UNKNOWN_VIRTUALS(44, 36);
    virtual bool Virtual80();
    virtual void Virtual81();
    virtual void Virtual82();
    virtual Class_10B761A0_Value* Virtual83();
};

class Class_10B761A0_List
{
public:
    int Count;
    char Unknown04[4];
    Class_10B761A0_Item** Items;
};

class Class_10E87F90
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 38);
    virtual Class_10B761A0_List* Virtual43();
    UNKNOWN_VIRTUALS(44, 36);
    virtual bool FUN_10b761a0();
};

extern float DAT_10eafbdc;

// FUNCTION: 0x10B761A0 ?FUN_10b761a0@Class_10E87F90@@UAE_NXZ
bool Class_10E87F90::FUN_10b761a0()
{
    Class_10B761A0_List* List = Virtual43();
    for (int i = 0; i < List->Count; i++)
    {
        Class_10B761A0_Item* Item = List->Items[i];
        if (Item && Item->Virtual80() && Item->Virtual83()->Virtual4() > DAT_10eafbdc)
            return true;
    }
    return false;
}
