// Game/cMotionControllerAnim_10.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109B28D0.h"
#include "Game/Class_10BAA580.h"

class Class_109BC840 : public Class_109B28D0
{
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 21);
    virtual bool FUN_10c2f2d0();

    char Unknown04[4];
    Class_10BAA580* Unknown08;
};

// FUNCTION: 0x10C2F2D0 ?FUN_10c2f2d0@cMotionControllerAnim@@UAE_NXZ
bool cMotionControllerAnim::FUN_10c2f2d0()
{
    if (Unknown08->FUN_10baa580())
        return Unknown08->FUN_10baa580()->FUN_109b28d0() != 0;
    return false;
}
