// Game/cCombatBase.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

#include <math.h>

class Class_10BAA2E0
{
public:
    float FUN_10baa2e0(int A);
};

struct Struct_10BD8670
{
    char Unknown00[8];
    Class_10BAA2E0* Unknown08;
};

class cCombatBase
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual int Virtual70();
    virtual void Virtual71();
    virtual void Virtual72();
    virtual int FUN_10bd8670(float A);

    Struct_10BD8670* Unknown04;
};

// FUNCTION: 0x10BD8670 ?FUN_10bd8670@cCombatBase@@UAEHM@Z
int cCombatBase::FUN_10bd8670(float A)
{
    Class_10BAA2E0* Obj = Unknown04->Unknown08;
    if (fabs(Obj->FUN_10baa2e0(Virtual70())) < A)
        return 1;
    return 0;
}
