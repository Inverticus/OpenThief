// Game/cMotionControllerAnim_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"

class Object_10C2F5D0;

double GetTimeSeconds();

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 57);
    virtual void SetLocation(const FVector& Location, float Duration, int Flag);

    char Unknown04[0xDC];
    float m_ExpireTime;
    FVector m_Location;
    Object_10C2F5D0* m_Target;
    char Unknown0F4[0x70];
    int Unknown164;
};

// FUNCTION: 0x10C2EDB0 ?SetLocation@cMotionControllerAnim@@UAEXABVFVector@@MH@Z
void cMotionControllerAnim::SetLocation(const FVector& Location, float Duration, int Flag)
{
    m_Location = Location;
    if (Duration > 0.0f)
        m_ExpireTime = GetTimeSeconds() + Duration;
    Unknown164 = Flag;
}
