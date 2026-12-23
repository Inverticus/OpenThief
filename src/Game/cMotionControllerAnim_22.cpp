// Game/cMotionControllerAnim_22.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cMotionControllerAnim {
public:
    UNKNOWN_VIRTUALS(0, 42);
    virtual void FUN_10c35660(unsigned char param);
    char Unknown04[0x96];
    unsigned char Unknown9a;
};

// FUNCTION: 0x10C35660 ?FUN_10c35660@cMotionControllerAnim@@UAEXE@Z
void cMotionControllerAnim::FUN_10c35660(unsigned char param)
{
    Unknown9a = param;
}
