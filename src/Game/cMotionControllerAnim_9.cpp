// Game/cMotionControllerAnim_9.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109BC840.h"
#include "Game/Class_10BAA580.h"

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 24);
    virtual void FUN_10c2f270(unsigned char Param);

    char Unknown04[4];
    Class_10BAA580* Unknown08;
};

// FUNCTION: 0x10C2F270 ?FUN_10c2f270@cMotionControllerAnim@@UAEXE@Z
void cMotionControllerAnim::FUN_10c2f270(unsigned char Param)
{
    if (Unknown08->FUN_10baa580())
        Unknown08->FUN_10baa580()->FUN_109cc130(Param);
}
