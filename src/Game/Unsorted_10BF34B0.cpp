// Game/Unsorted_10BF34B0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E8BE68.h"
#include "Game/Class_10BF5310.h"

void FUN_10befed0();

class Class_10BC4BF0_Member;

class Class_10BC4BF0
{
public:
    UNKNOWN_VIRTUALS(0, 48);
    virtual int Virtual48();

    int GetTargetLinkType();

    Class_10BC4BF0_Member* Unknown04;
};

// FUNCTION: 0x10BF5310 ?FUN_10bf5310@Class_10BF5310@@QAEXXZ
void Class_10BF5310::FUN_10bf5310()
{
    FUN_10befed0();
    Class_10BC4BF0* Obj = (Class_10BC4BF0*)GetTargetLinkType();
    int Kind = Obj->Virtual48();
    if (Kind == 0xe || Kind == 0xb || Kind == 7)
    {
        FUN_10bf42c0();
        return;
    }
    if (Kind == 0xf || Kind == 0xc)
    {
        FUN_10bef610(0);
        return;
    }
    if (FUN_10bef0b0())
        Class_10E8BE68::PopState();
}
