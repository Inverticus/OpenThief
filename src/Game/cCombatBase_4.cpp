// Game/cCombatBase_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BB8300.h"
#include "Game/Class_10BBB410.h"
#include "Game/Class_10BFF280.h"

class Class_10BD85B0_TargetLink
{
public:
    UNKNOWN_VIRTUALS(0, 46);
    virtual bool Virtual46();
    virtual bool Virtual47();
};

class Class_10BC4BF0_Member;

class Class_10BC4BF0
{
public:
    UNKNOWN_VIRTUALS(0, 21);

    Class_10BD85B0_TargetLink* GetTargetLinkType();

    Class_10BC4BF0_Member* Unknown04;
};

class cCombatBase
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void FUN_10bd85b0();

    Class_10BBB410* Unknown04;
};

// FUNCTION: 0x10BD85B0 ?FUN_10bd85b0@cCombatBase@@UAEXXZ
void cCombatBase::FUN_10bd85b0()
{
    Class_10BFF280* Obj = (Class_10BFF280*)Unknown04->GetCurrent();
    if (Obj)
    {
        if ((((Class_10BC4BF0*)this)->GetTargetLinkType() && ((Class_10BC4BF0*)this)->GetTargetLinkType()->Virtual46()) ||
            (((Class_10BC4BF0*)this)->GetTargetLinkType() && ((Class_10BC4BF0*)this)->GetTargetLinkType()->Virtual47()))
        {
            ((Class_10BB8300*)Unknown04)->ClearEntry();
            return;
        }
        Class_10BBB410* Ctrl = Unknown04;
        Ctrl->FUN_10bb9f60(Obj->FUN_10bff280(), 0);
    }
}
