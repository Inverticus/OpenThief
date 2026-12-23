// Game/Class_10E4A668_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cIntArray.h"

class Class_10946090_Item
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual int Virtual4(int Param);
};

struct Struct_10946090_Item
{
    int Unknown00;
    Class_10946090_Item* Unknown04;
    char Unknown08[0x1C];
};

class Class_10E4A668
{
public:
    UNKNOWN_VIRTUALS(0, 4);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 22);
    virtual void FUN_10946090(cIntArray* Out, int Param);

    char Unknown04[0xEC];
    int Unknown0F0;
    char Unknown0F4[0x3C];
    Struct_10946090_Item* Unknown130;
};

// FUNCTION: 0x10946090 ?FUN_10946090@Class_10E4A668@@UAEXPAVcIntArray@@H@Z
void Class_10E4A668::FUN_10946090(cIntArray* Out, int Param)
{
    int Count = Unknown0F0;
    for (int i = 0; i < Count; i++)
    {
        if (Unknown130)
        {
            Class_10946090_Item* Item = Unknown130[i].Unknown04;
            if (Item)
            {
                int Value = Item->Virtual4(Param);
                if (Value)
                {
                    int Index = Out->Count;
                    Out->SetCount(Index + 1);
                    Out->Data[Index] = Value;
                }
            }
        }
    }
}
