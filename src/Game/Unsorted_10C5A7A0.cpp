// Game/Unsorted_10C5A7A0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10C5B8F0_Member
{
public:
    UNKNOWN_VIRTUALS(0, 13);
    virtual void Virtual13(int A);
};

struct Struct_10AA3520
{
    char Unknown00[0xBC];
    Class_10C5B8F0_Member* UnknownBC;
};

extern Struct_10AA3520* DAT_10f35dec;

// FUNCTION: 0x10C5B8F0 ?FUN_10c5b8f0@@YGXH@Z
void __stdcall FUN_10c5b8f0(int A)
{
    if (DAT_10f35dec)
    {
        Class_10C5B8F0_Member* Obj = DAT_10f35dec->UnknownBC;
        if (Obj)
            Obj->Virtual13(A);
    }
}
