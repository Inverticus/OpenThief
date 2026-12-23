// Game/cMotionControllerAnim.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"

class Object_10C2F5D0;

double GetTimeSeconds();

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Reset();

    char Unknown04[0xDC];
    float m_ExpireTime;
    FVector m_Location;
    Object_10C2F5D0* m_Target;
    char Unknown0F4[0x70];
    int Unknown164;
};

// FUNCTION: 0x10C2ED00 ?Reset@cMotionControllerAnim@@UAEXXZ
void cMotionControllerAnim::Reset()
{
    m_Target = 0;
    m_Location = FVector(0.0f, 0.0f, 0.0f);
    m_ExpireTime = GetTimeSeconds();
    Unknown164 = 0;
}
