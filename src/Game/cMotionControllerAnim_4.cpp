// Game/cMotionControllerAnim_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 64);
    virtual void FUN_10c2ee60(int A);

    char Unknown04[0xF4];
    int Unknown0F8;
    int Unknown0FC;
    FVector Unknown100;
};

// FUNCTION: 0x10C2EE60 ?FUN_10c2ee60@cMotionControllerAnim@@UAEXH@Z
void cMotionControllerAnim::FUN_10c2ee60(int A)
{
    Unknown0F8 = A;
    Unknown100 = FVector(0.0f, 0.0f, 0.0f);
}
