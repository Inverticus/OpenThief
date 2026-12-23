// Game/Class_10E6CC7C.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10AAB5C0.h"
#include "Game/Class_10E6CC7C.h"

class Class_10A933A0_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual int Virtual6(int A);
};

class Class_10A933A0_Item
{
public:
    char Unknown00[0x1C];
    unsigned char Unknown1C;
    char Pad1D[0x3];
    unsigned char Unknown20;
    char Pad21[0x3];
    unsigned char Unknown24;
};

class APlayerPawn
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6();
    UNKNOWN_VIRTUALS(7, 105);
    virtual Class_10A933A0_Item* Virtual112(int Index);
    virtual void Virtual113();
    virtual int Virtual114();
};

struct Struct_10AA3520
{
    char Unknown00[0x08];
    APlayerPawn* Unknown08;
};

extern Struct_10AA3520* DAT_10f35dec;

APlayerPawn* FUN_10983ca0(APlayerPawn* Obj);

// FUNCTION: 0x10A933A0 ?Virtual6@Class_10E6CC7C@@UAEHHH@Z
int Class_10E6CC7C::Virtual6(int, int)
{
    int First = ((Class_10A933A0_Unknown08*)GetUnknown08())->Virtual6(0);
    int Second = ((Class_10A933A0_Unknown08*)GetUnknown08())->Virtual6(1);
    APlayerPawn* Pawn = FUN_10983ca0(DAT_10f35dec->Unknown08);
    if (!Pawn)
        return 0;
    int Count = Pawn->Virtual114();
    for (int i = 0; i < Count; i++)
    {
        Class_10A933A0_Item* Item = Pawn->Virtual112(i);
        if (Item && ((Item->Unknown20 & 1) || Second) && Item->Unknown24 != 2)
        {
            switch (Item->Unknown1C)
            {
            case 0:
            case 2:
                return 0;
            case 4:
                if (First == 0)
                    return 0;
                break;
            }
        }
    }
    return 1;
}
