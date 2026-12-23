// Game/cMotionControllerAnim_17.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Object_10C2F5D0;

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 68);
    virtual void ClearReferencesTo(Object_10C2F5D0* A);

    char Unknown04[0xEC];
    Object_10C2F5D0* m_Target;
    char Unknown0F4[4];
    Object_10C2F5D0* Unknown0F8;
};

// FUNCTION: 0x10C2F5D0 ?ClearReferencesTo@cMotionControllerAnim@@UAEXPAVObject_10C2F5D0@@@Z
void cMotionControllerAnim::ClearReferencesTo(Object_10C2F5D0* A)
{
    if (m_Target == A)
        m_Target = 0;
    if (Unknown0F8 == A)
        Unknown0F8 = 0;
}
