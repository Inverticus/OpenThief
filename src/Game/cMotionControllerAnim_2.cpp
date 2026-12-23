// Game/cMotionControllerAnim_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Object_10C2F5D0;

double GetTimeSeconds();

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 58);
    virtual void SetTarget(Object_10C2F5D0* Target, float Duration, int Flag);

    char Unknown04[0xDC];
    float m_ExpireTime;
    char m_Location[0xC];
    Object_10C2F5D0* m_Target;
    char Unknown0F4[0x70];
    int Unknown164;
};

// FUNCTION: 0x10C2ED60 ?SetTarget@cMotionControllerAnim@@UAEXPAVObject_10C2F5D0@@MH@Z
void cMotionControllerAnim::SetTarget(Object_10C2F5D0* Target, float Duration, int Flag)
{
    m_Target = Target;
    if (Duration > 0.0f)
        m_ExpireTime = GetTimeSeconds() + Duration;
    Unknown164 = Flag;
}
