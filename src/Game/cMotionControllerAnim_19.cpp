// Game/cMotionControllerAnim_19.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/S_10C2F8A0.h"

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 28);
    virtual bool FUN_10c2f8a0(S_10C2F8A0* Out);

    char Unknown04[0x70];
    S_10C2F8A0 m_Info;
    char Unknown80[0x1F];
    bool m_HasInfo;
};

// FUNCTION: 0x10C2F8A0 ?FUN_10c2f8a0@cMotionControllerAnim@@UAE_NPAUS_10C2F8A0@@@Z
bool cMotionControllerAnim::FUN_10c2f8a0(S_10C2F8A0* Out)
{
    if (m_HasInfo)
    {
        *Out = m_Info;
        return true;
    }
    return false;
}
