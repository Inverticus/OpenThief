// Game/Class_10E94B20_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BC4160.h"
#include "Game/Class_10C7D570.h"
#include "Game/Class_10971570.h"
#include "Game/Class_10E8BE68.h"
#include "Game/Class_10BF5310.h"
#include "Game/Class_10BC4160_Member.h"

class Class_10BC4160_Member;

class Class_10BBDB40;

class Class_10BDECC0_Result
{
public:
    UNKNOWN_VIRTUALS(0, 98);
    virtual Class_10971570* Virtual98();
};

struct Struct_10BDECC0
{
    char Pad00[3];
    unsigned char Flag03;
};

class Class_10E94B20 : public Class_10BC4160
{
public:
    void FUN_10bdeb10(int A, float B);
    void FUN_10bdecc0(int A);

    char Pad08[0x38];
    Class_10BF5310* Unknown40;
};

// FUNCTION: 0x10BDECC0 ?FUN_10bdecc0@Class_10E94B20@@QAEXH@Z
void Class_10E94B20::FUN_10bdecc0(int A)
{
    Struct_10BDECC0 Local;
    Class_10971570* Obj = ((Class_10BDECC0_Result*)Unknown04->Unknown08->FUN_10c7d570())->Virtual98();
    if (Unknown40)
    {
        Unknown40->FUN_10bef610(0);
    }
    if (Obj)
    {
        Local.Flag03 = 0;
        if (Obj->FUN_10971570(0x20000bd, (bool*)&Local.Flag03))
        {
            FUN_10bc4160();
            switch (Local.Flag03)
            {
            case 5:
                FUN_10bdeb10(12, 1.5f);
                break;
            case 6:
                FUN_10bdeb10(9, 1.5f);
                return;
            }
        }
    }
}
