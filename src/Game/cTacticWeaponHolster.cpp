// Game/cTacticWeaponHolster.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C7D570.h"

class Object_10BD97B0
{
public:
    UNKNOWN_VIRTUALS(0, 96);
    virtual void Virtual96(int p1, int p2);
};

struct Struct_10BD97B0
{
    char Unknown00[8];
    Class_10C7D570* Unknown08;
};

class cTacticWeaponHolster
{
public:
    UNKNOWN_VIRTUALS(0, 21);
    virtual void FUN_10bd97b0();

    Struct_10BD97B0* Unknown04;
};

// FUNCTION: 0x10BD97B0 ?FUN_10bd97b0@cTacticWeaponHolster@@UAEXXZ
void cTacticWeaponHolster::FUN_10bd97b0()
{
    ((Object_10BD97B0*)Unknown04->Unknown08->FUN_10c7d570())->Virtual96(0, 0);
}
