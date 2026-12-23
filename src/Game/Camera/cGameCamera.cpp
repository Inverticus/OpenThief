#include "Game/Camera/cGameCamera.h"

#include "Game/Core/CoreExtra.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/World/ActorExtra.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10A38340
cCameraOverlay::cCameraOverlay()
{
}

// FUNCTION: 0x10A382D0
cCameraOverlay* cGameCamera::FindOverlay(const cString& Name)
{
    for (int i = 0; i < m_Overlays.m_Count; i++)
    {
        cCameraOverlay* Overlay = m_Overlays[i];
        if (!appStricmp(*Overlay->m_Name, *Name))
            return Overlay;
    }
    return 0;
}

// FUNCTION: 0x10A38F00
cString cGameCamera::GetOverlayName()
{
    if (!m_ShownOverlays.m_Count)
        return cString("");
    return m_ShownOverlays.m_Items[0];
}

// FUNCTION: 0x10A38F40
float cGameCamera::GetFOV()
{
    if (m_ShownOverlays.m_Count && FindOverlay(m_ShownOverlays.m_Items[0])->m_Picture.m_IsShown)
    {
        cCameraOverlay* Overlay = FindOverlay(GetOverlayName());
        float FOV = Overlay->m_Picture.m_FOV;
        if (FOV != 0.0f)
            return FOV;
    }
    return m_FOV;
}

// FUNCTION: 0x10A37730
int cGameCamera::GetModeId()
{
    cCameraModeHandler* Handler = GetModeHandler();
    if (!Handler)
        return GetDefaultMode();
    cCameraModeState* State = Handler->GetState();
    if (!State)
        return GetDefaultMode();
    if (State->GetMode())
        return State->GetMode()->m_Id;
    return GetDefaultMode();
}

// In first person looking turns the player, else only the camera.
// FUNCTION: 0x10A39A00
bool cGameCamera::DoesLookTurnPlayer()
{
    cCameraModeHandler* Handler = GetModeHandler();
    if (Handler)
    {
        cCameraModeState* State = Handler->GetState();
        if (State)
        {
            cCameraMode* Mode = State->GetMode();
            if (Mode)
            {
                if (Mode->m_Distance == 0.0f && Mode->m_RotationSource == cCameraMode::ROTATION_FromActor)
                    return true;
                return false;
            }
        }
    }
    return true;
}

// FUNCTION: 0x10A399C0
void cGameCamera::SetLocation(const FVector& Location)
{
    m_Location = Location;
}

// FUNCTION: 0x10A399E0
void cGameCamera::SetRotation(const FRotator& Rotation)
{
    m_Rotation = Rotation;
}

// FUNCTION: 0x10A39BA0
void cGameCamera::FollowView(float DeltaTime)
{
    SetRotation(Virtuals(GEngineSystems->m_PlayerController->Pawn)->GetViewRotation());
    FUN_10a38b50();
}
