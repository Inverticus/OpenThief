#include "Game/Camera/cGameCamera.h"

// FUNCTION: 0x10AC10E0
int cCameraMode::FUN_10ac10e0()
{
    if (m_Distance > 0.0f && m_RotationSource == ROTATION_FromStick)
        return 1;
    return 0;
}

// FUNCTION: 0x10AC47F0
cCameraMode& cCameraMode::operator=(const cCameraMode& Other)
{
    m_Name = Other.m_Name;
    m_Id = Other.m_Id;
    m_LookAt = Other.m_LookAt;
    m_RotationSource = Other.m_RotationSource;
    m_AnchorType = Other.m_AnchorType;
    m_AnchorOffset = Other.m_AnchorOffset;
    m_Stiffness = Other.m_Stiffness;
    m_MinPitch = Other.m_MinPitch;
    m_MaxPitch = Other.m_MaxPitch;
    m_MinYaw = Other.m_MinYaw;
    m_MaxYaw = Other.m_MaxYaw;
    Unknown2C = Other.Unknown2C;
    m_Distance = Other.m_Distance;
    m_DollyForward = Other.m_DollyForward;
    m_DollyBackward = Other.m_DollyBackward;
    return *this;
}

// FUNCTION: 0x10AC44C0 ?SetCount@?$cObjectArray@UcCameraMode@@@@QAEXH@Z
// FUNCTION: 0x10AC4920 ??1?$cObjectArray@UcCameraMode@@@@QAE@XZ
template class cObjectArray<cCameraMode>;
