#include "Game/AI/cMoveParams.h"

// FUNCTION: 0x10BD5B10
cMoveParams::cMoveParams(const cMoveParams& Other)
    : m_Radius(Other.m_Radius), Unknown08(Other.Unknown08), m_MaxFall(Other.m_MaxFall), m_Flags(Other.m_Flags),
      m_ProximityThreshold(Other.m_ProximityThreshold), m_Height(Other.m_Height), Unknown1C(Other.Unknown1C),
      m_DoorStyle(Other.m_DoorStyle), m_BeamTriggerStyle(Other.m_BeamTriggerStyle)
{
    if (Other.m_Keys.m_Count > 0)
        m_Keys.CopyFrom(Other.m_Keys);
}

// FUNCTION: 0x10BD4160 ?CopyFrom@?$cObjectArray@VcCarriedKey@@@@QAEXABV1@@Z
// FUNCTION: 0x10BAE1D0 ?SetCount@?$cObjectArray@VcCarriedKey@@@@QAEXH@Z
template class cObjectArray<cCarriedKey>;
