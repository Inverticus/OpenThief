// Game/cMotionControllerAnim_14.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cMotionControllerAnim {
public:
    UNKNOWN_VIRTUALS(0, 49);
    virtual void FUN_10c2f540(int param);
    char Unknown04[0xc8];
    int Unknowncc;
};

// FUNCTION: 0x10C2F540 ?FUN_10c2f540@cMotionControllerAnim@@UAEXH@Z
void cMotionControllerAnim::FUN_10c2f540(int param)
{
    Unknowncc = param;
}
