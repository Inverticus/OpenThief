// Game/Class_10E5B2C0_37.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual Class_10E5B2C0* Virtual41();
    virtual void Virtual42(Class_10E5B2C0* Parent);
    UNKNOWN_VIRTUALS(43, 13);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 32);
    virtual void FUN_10a52f40(int A, bool B);

    char Unknown04[0xB4];
    int UnknownB8;
    char UnknownBC[4];
    Class_10E5B2C0** UnknownC0;
};

// FUNCTION: 0x10A52F40 ?FUN_10a52f40@Class_10E5B2C0@@UAEXH_N@Z
void Class_10E5B2C0::FUN_10a52f40(int A, bool B)
{
    for (int i = 0; i < UnknownB8; i++)
    {
        Class_10E5B2C0* Item = UnknownC0[i];
        if (Item)
        {
            Item->Virtual56(A);
            if (A)
            {
                if (Item->Virtual41() != this)
                    Item->Virtual42(this);
            }
            if (B)
                Item->FUN_10a52f40(A, false);
        }
    }
}
