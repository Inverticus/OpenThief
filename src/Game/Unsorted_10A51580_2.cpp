// Game/Unsorted_10A51580_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/cIntArray.h"
#include "Game/Struct_10AA3520.h"

// The object the window holds: the two ids the game collects from it.
class Class_10E6CE28
{
public:
    int GetUnknown08();

    void** VTable;
    char Unknown04[0xB0];
    int UnknownB4;
    int UnknownB8;
};

// Game/Object_10B4CA50_A.h copied whole, with slot 8 as the call site shows it: two
// arguments (the object the window holds, and the array the items go into).
class Object_10B4CA50_A
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8(void* A, cIntArray& B);
    UNKNOWN_VIRTUALS(9, 10);
};

// Game/Class_10E67BD8.h's class as the units that use it declare it (the fields
// at their offsets), with slot 37 (the header's Virtual37) as this function and
// the object at 0x11C as the pointer the call site shows.
class Class_10E67BD8
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8();
    UNKNOWN_VIRTUALS(9, 27);
    virtual void FUN_10a51110();
    virtual void FUN_10a51830(cIntArray* A, cIntArray* B);
    UNKNOWN_VIRTUALS(38, 73);

    char Unknown04[0x118];
    Class_10E6CE28* Unknown11C;
};

extern Struct_10AA3520* DAT_10f35dec;

// FUNCTION: 0x10A51830 ?FUN_10a51830@Class_10E67BD8@@UAEXPAVcIntArray@@0@Z
void Class_10E67BD8::FUN_10a51830(cIntArray* A, cIntArray* B)
{
    if (Unknown11C)
    {
        if (A)
        {
            int Value = Unknown11C->UnknownB4;
            if (Value)
            {
                int Index = A->Count;
                A->SetCount(Index + 1);
                A->Data[Index] = Value;
            }
        }
        if (B)
        {
            int Value = Unknown11C->UnknownB8;
            if (Value)
            {
                int Index = B->Count;
                B->SetCount(Index + 1);
                B->Data[Index] = Value;
            }
        }
        cIntArray Items;
        DAT_10f35dec->Unknown64->Virtual8(Unknown11C, Items);
        for (int i = 0; i < Items.Count; i++)
        {
            int Id = ((Class_10E6CE28*)Items.Data[i])->GetUnknown08();
            if (A)
            {
                int Value = ((Class_10E6CE28*)Id)->UnknownB4;
                if (Value)
                {
                    int Index = A->Count;
                    A->SetCount(Index + 1);
                    A->Data[Index] = Value;
                }
            }
            if (B)
            {
                int Value = ((Class_10E6CE28*)Id)->UnknownB8;
                if (Value)
                {
                    int Index = B->Count;
                    B->SetCount(Index + 1);
                    B->Data[Index] = Value;
                }
            }
        }
    }
}
