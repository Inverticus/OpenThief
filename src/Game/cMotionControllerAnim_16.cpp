// Game/cMotionControllerAnim_16.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 54);
    virtual void FUN_10c2f5a0();

    char Unknown04[0x144];
    int Unknown148;
    char Unknown14C[4];
    int m_Key;
    int m_Value;
    int Unknown158;
};

// FUNCTION: 0x10C2F5A0 ?FUN_10c2f5a0@cMotionControllerAnim@@UAEXXZ
void cMotionControllerAnim::FUN_10c2f5a0()
{
    m_Key = 0;
    m_Value = 0;
    Unknown158 = 0;
    Unknown148 = 0;
}
