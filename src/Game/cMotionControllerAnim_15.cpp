// Game/cMotionControllerAnim_15.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cMotionControllerAnim {
public:
    UNKNOWN_VIRTUALS(0, 52);
    virtual void SetKeyValue(int a, int b);

    char Unknown04[0x14C];
    int m_Key;
    int m_Value;
};

// FUNCTION: 0x10C2F550 ?SetKeyValue@cMotionControllerAnim@@UAEXHH@Z
void cMotionControllerAnim::SetKeyValue(int a, int b)
{
    m_Key = a;
    m_Value = b;
}
