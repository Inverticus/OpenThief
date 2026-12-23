// Game/cMotionControllerAnim_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109BBBA0.h"
#include "Game/Class_109BC840.h"
#include "Game/Class_10BAA580.h"

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 15);
    virtual void FUN_10c2efd0();

    char Unknown04[4];
    Class_10BAA580* Unknown08;
    char Unknown0C[0x92];
    bool Unknown9E;
};

// FUNCTION: 0x10C2EFD0 ?FUN_10c2efd0@cMotionControllerAnim@@UAEXXZ
void cMotionControllerAnim::FUN_10c2efd0()
{
    if (Unknown9E)
    {
        if (Unknown08->FUN_10baa580()->FUN_109b59a0(4))
        {
            Unknown08->FUN_10baa580()->FUN_109bbba0(4);
            Unknown9E = false;
        }
    }
}
