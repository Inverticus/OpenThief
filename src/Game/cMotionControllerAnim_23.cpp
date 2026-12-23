// Game/cMotionControllerAnim_23.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 44);
    virtual void FUN_10c356b0();

    char Unknown04[0x64];
    FRotator m_Rotation;
    char m_Info[0x27];
    bool m_HasRotation;
};

// FUNCTION: 0x10C356B0 ?FUN_10c356b0@cMotionControllerAnim@@UAEXXZ
void cMotionControllerAnim::FUN_10c356b0()
{
    m_Rotation = FRotator(0, 0, 0);
    m_HasRotation = false;
}
