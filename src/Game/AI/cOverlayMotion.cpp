#include "Game/AI/cOverlayMotion.h"

#include "Game/AI/cMotionController.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10C2EC00
void cOverlayMotion::Serialize(FArchive& Ar)
{
    Ar.Serialize(&m_BlendInTime, 4);
    Ar.Serialize(&m_BlendOutTime, 4);
    SerializeMotion(Ar, &m_Motion);
    Ar.SerializeName(m_Bone);
    Ar.Serialize(&m_BlendingOut, 1);
    Ar.Serialize(&m_Channel, 4);
    Ar.SerializeName(m_AnimName);
}
