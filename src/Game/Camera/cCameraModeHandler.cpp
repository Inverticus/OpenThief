#include "Game/Camera/cGameCamera.h"

#include "Game/Core/FArchive.h"

// FUNCTION: 0x10AC3DE0
void cCameraModeHandler::Serialize(FArchive& Archive)
{
    Archive.Serialize(&m_LockCount, 4);
    Archive << m_Rotation;
    Archive << m_Location;
    if (Archive.IsLoading())
    {
        m_RotationMotion.SetEnd(m_Rotation);
        m_RotationMotion.Update(m_RotationMotion.GetTimeLeft());
        m_LocationMotion.SetEnd(m_Location);
        m_LocationMotion.Update(m_LocationMotion.GetTimeLeft());
    }
}

// FUNCTION: 0x10AC5C10
bool cCameraModeHandler::IsLocked()
{
    return m_LockCount != 0;
}

// FUNCTION: 0x10AC6AD0
void cCameraModeHandler::ApplyTo(float DeltaTime, cGameCamera* Camera)
{
    if (!m_State)
        ChangeMode(Camera, -1, 0, 0);
    GetState()->Update(DeltaTime, Camera);
    FUN_10ac5c20(DeltaTime, Camera);
    Camera->SetRotation(m_Rotation);
    Camera->SetLocation(m_Location);
}
