// Game/cMotionControllerAnim_11.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109B2900.h"
#include "Game/Class_10BAA580.h"

class Class_109BC840 : public Class_109B2900
{
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 23);
    virtual void FUN_10c2f300();

    char Unknown04[4];
    Class_10BAA580* Unknown08;
    char Unknown0C[0xCD];
    bool Unknown0D9;
};

// FUNCTION: 0x10C2F300 ?FUN_10c2f300@cMotionControllerAnim@@UAEXXZ
void cMotionControllerAnim::FUN_10c2f300()
{
    if (!Unknown0D9 && Unknown08->FUN_10baa580())
        Unknown08->FUN_10baa580()->FUN_109b2900();
}
