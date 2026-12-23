#include "Game/Camera/cConCameraController.h"

#include "Game/Camera/cT3Camera.h"
#include "Game/Core/Class_10E79488.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10AAC080
void cConCameraController::ReleaseCamera()
{
    if (m_HiddenActor)
    {
        int Hidden = 0;
        Extra(m_HiddenActor)->SetPropertyValue(PROP_Hidden, &Hidden);
        m_HiddenActor = 0;
    }
    if (HasCamera())
    {
        m_Camera->SetLocation(m_OldLocation);
        m_Camera->SetRotation(m_OldRotation);
        m_Camera->SetDefaultMode(m_OldDefaultMode);
        if (GEngineSystems->UnknownBC)
            GEngineSystems->UnknownBC->OnConversationCameraReleased();
        m_Camera = 0;
        m_Shot = SHOT_SideMid;
        m_ShotChanged = true;
    }
    Unknown0C = 0x11;
}

// FUNCTION: 0x10AACE40
bool cConCameraController::ShowsBoth(EConversationShot Shot)
{
    switch (Shot)
    {
    case SHOT_SideTight:
    case SHOT_SideMid:
    case SHOT_SideAbove:
    case SHOT_SideAbove45:
    case SHOT_ShoulderLeft:
    case SHOT_ShoulderRight:
    case SHOT_StraightAbove:
    case SHOT_ShoulderLeftAbove:
    case SHOT_ShoulderRightAbove:
        return true;
    }
    return false;
}

// FUNCTION: 0x10AACE80
EConversationShot cConCameraController::GetFallbackShot(EConversationShot Shot)
{
    switch (Shot)
    {
    case SHOT_SideTight:
    case SHOT_SideAbove:
        return SHOT_SideAbove45;
    case SHOT_ShoulderLeft:
        return SHOT_ShoulderLeftAbove;
    case SHOT_ShoulderRight:
        return SHOT_ShoulderRightAbove;
    case SHOT_ShoulderLeftAbove:
        return SHOT_ShoulderLeft;
    case SHOT_ShoulderRightAbove:
        return SHOT_ShoulderRight;
    case SHOT_SideMid:
    case SHOT_HeadTight:
        return SHOT_SideTight;
    case SHOT_HeadMid:
        return SHOT_HeadTight;
    case SHOT_HeadLeft:
        return SHOT_HeadSlightLeft;
    case SHOT_HeadRight:
        return SHOT_HeadSlightRight;
    case SHOT_HeadSlightLeft:
        return SHOT_HeadLeft;
    case SHOT_HeadSlightRight:
        return SHOT_HeadRight;
    case SHOT_SideAbove45:
    case SHOT_StraightAbove:
        return SHOT_SideAbove;
    }
    return SHOT_SideMid;
}

// FUNCTION: 0x10AAD100
void cConCameraController::Serialize(FArchive& Ar)
{
    int HadCamera = 0;
    if (Ar.IsSaving())
        HadCamera = m_Camera != 0;
    if (Ar.Virtual20() && Ar.Unknown10 >= 1)
        Ar.Serialize(&HadCamera, sizeof(HadCamera));
    if (Ar.IsLoading())
    {
        if (HadCamera)
            m_Camera = GEngineSystems->m_Camera;
        else
            m_Camera = 0;
    }

    int Shot = m_Shot;
    Ar.Serialize(&Shot, sizeof(Shot));
    m_Shot = (EConversationShot)Shot;
    int Value = Unknown0C;
    Ar.Serialize(&Value, sizeof(Value));
    Unknown0C = Value;
    int OldDefaultMode = m_OldDefaultMode;
    Ar.Serialize(&OldDefaultMode, sizeof(OldDefaultMode));
    m_OldDefaultMode = OldDefaultMode;

    Ar.Serialize(&m_ShotChanged, sizeof(m_ShotChanged));
    Ar.Serialize(&m_ShoulderMult, sizeof(m_ShoulderMult));
    Ar.Serialize(&m_FaceScalar, sizeof(m_FaceScalar));
    Ar << m_OldLocation;
    Ar << m_OldRotation;
    Ar << m_Location;
    Ar << m_Rotation;
    Ar << (UObject*&)m_HiddenActor;
}
