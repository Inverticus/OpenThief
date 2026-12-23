// Game/Unsorted_10C2F0A0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109B28F0.h"
#include "Game/Class_10BAA580.h"

class Class_109BC840 : public Class_109B28F0
{
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 22);
    virtual void FUN_10c2f2a0();

    char Unknown04[4];
    Class_10BAA580* Unknown08;
};

// FUNCTION: 0x10C2F170 ?FUN_10c2f170@@YAHH@Z
int FUN_10c2f170(int Kind)
{
    if (Kind == 9 || Kind == 0xC || Kind == 8 || Kind == 0xB || Kind == 0xA || Kind == 0xD || Kind == 0xE || Kind == 1 || Kind == 7)
        return 1;
    return 0;
}

// FUNCTION: 0x10C2F2A0 ?FUN_10c2f2a0@cMotionControllerAnim@@UAEXXZ
void cMotionControllerAnim::FUN_10c2f2a0()
{
    if (Unknown08->FUN_10baa580())
        Unknown08->FUN_10baa580()->FUN_109b28f0();
}
