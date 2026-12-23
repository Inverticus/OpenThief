// Game/Class_10E960D8_12.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BFD210.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10BB8A30.h"
#include "Game/Class_10DC1750_Result.h"
#include "Game/Struct_10DC1750_Result_1C.h"

class Class_10BC9D40;

class Class_10C7D570;

class Class_10DC1750_Result;

// Game/Class_10C7D570.h copied whole, with the FUN_10dc1750 this function calls on Unknown08 added
class Class_10C7D570
{
public:
    void* FUN_10c7d570();
    Class_10BBDB40* FUN_10dbd510(int Id);
    Class_10BBDB40* FUN_10dbd510();
    Class_10DC1750_Result* FUN_10dc1750();

    char Unknown00[0x64];
    bool Unknown64;
};

class Class_10BC9D40
{
public:
    UNKNOWN_VIRTUALS(0, 57);
    virtual bool Virtual57();
};

class Class_10E960D8
{
public:
    UNKNOWN_VIRTUALS(0, 57);
    virtual void Virtual57();
    UNKNOWN_VIRTUALS(58, 16);
    virtual bool FUN_10be8780();

    Class_10BB8A30* Unknown04;
};

// FUNCTION: 0x10BE8780 ?FUN_10be8780@Class_10E960D8@@UAE_NXZ
bool Class_10E960D8::FUN_10be8780()
{
    if (!Unknown04->GetCurrent()->Virtual57())
        return false;
    Class_10DC1750_Result* Result = Unknown04->Unknown08->FUN_10dc1750();
    Struct_10DC1750_Result_1C* List = &Result->Unknown1C;
    int Index = -1;
    for (int i = 0; i < List->Count; i++)
    {
        if (List->Items[i] == 0x13)
        {
            Index = i;
            break;
        }
    }
    if (Index == -1)
    {
        Class_10BB8A30* Owner = Unknown04;
        float L = Owner->Unknown30.FUN_10bfc3a0();
        Class_10BBDB40* Source = Unknown04->Unknown08->FUN_10dbd510();
        float Y = Source->GetFloat(0x40100244);
        if (Y < L)
            return true;
    }
    return false;
}
