// Game/Unsorted_10942C20.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_109434F0.h"
#include "Game/Class_10943520.h"
#include "Game/cShortArray.h"
#include "Game/cEntryArray.h"

struct Struct_109434F0
{
    char Unknown00[0x20];
};

class Class_10E4A668_Unknown130_Unknown04
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6(int Param);
};

class Class_10E4A668_Unknown130
{
public:
    int Unknown00;
    Class_10E4A668_Unknown130_Unknown04* Unknown04;
    char Unknown08[0x1C];
};

class Class_10E4A668
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 21);
    virtual void FUN_10942c20(int Param);

    char Unknown04[0xEC];
    int Unknown0F0;
    char Unknown0F4[0x3C];
    Class_10E4A668_Unknown130* Unknown130;
};

// FUNCTION: 0x10942C20 ?FUN_10942c20@Class_10E4A668@@UAEXH@Z
void Class_10E4A668::FUN_10942c20(int Param)
{
    int Count = Unknown0F0;
    for (int i = 0; i < Count; i++)
    {
        if (!Unknown130)
            break;
        Class_10E4A668_Unknown130_Unknown04* Obj = Unknown130[i].Unknown04;
        if (Obj)
            Obj->Virtual6(Param);
    }
}

// FUNCTION: 0x109434F0 ?Append@Class_109434F0@@QAEHABUStruct_109434F0@@@Z
int Class_109434F0::Append(const Struct_109434F0& Item)
{
    int Index = Unknown00;
    FUN_10dcd540(Index + 1);
    Unknown08[Index] = Item;
    return Index;
}
