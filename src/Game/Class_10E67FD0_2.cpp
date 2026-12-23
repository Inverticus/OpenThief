// Game/Class_10E67FD0_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

struct FBox;

class Class_10E67FD0
{
public:
    virtual ~Class_10E67FD0();
    UNKNOWN_VIRTUALS(1, 5);
    virtual void Virtual6(int A);
    UNKNOWN_VIRTUALS(7, 7);
    virtual int FUN_109e3730(int A);
    virtual FBox GetBounds();
    UNKNOWN_VIRTUALS(16, 25);
    virtual Class_10E67FD0* Virtual41();
    virtual void Virtual42(Class_10E67FD0* Parent);
    UNKNOWN_VIRTUALS(43, 12);
    virtual void FUN_10a52a90(int A);
    UNKNOWN_VIRTUALS(56, 14);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 16);
    virtual void Virtual87(bool A);
    virtual void FUN_10a52d00(bool A);

    Class_10E67FD0();

    char Unknown04[0xB4];
    int Count;
    char UnknownBC[4];
    Class_10E67FD0** Items;
    int UnknownC4;
    int Unknown0C8;
    char PadCC[0x1c];
    int Unknown0E8;
    char Unknown0EC[0x2C];
    char Pad118[0x38];
};

// FUNCTION: 0x10A52D00 ?FUN_10a52d00@Class_10E67FD0@@UAEX_N@Z
void Class_10E67FD0::FUN_10a52d00(bool A)
{
    Virtual87(A);
    for (int i = 0; i < Count; i++)
    {
        Class_10E67FD0* Item = Items[i];
        if (Item)
        {
            if (A)
            {
                if (Item->Virtual41() != this)
                    Item->Virtual42(this);
            }
            Item->FUN_10a52d00(A);
        }
    }
}
