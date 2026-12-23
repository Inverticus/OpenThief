#include "Game/Camera/cT3Camera.h"

#include "Game/Camera/Class_10E66530.h"
#include "Game/Camera/GarrettOnCamera.h"
#include "Game/Core/Messages.h"
#include "Game/Core/Options.h"
#include "Game/Core/cGameSystems.h"
#include "Game/Rendering/UClient.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/LevelExtra.h"
#include "T3Player/T3PlayerClasses.h"

// FUNCTION: 0x10AC1490
cCameraModeHandler* cT3Camera::GetModeHandler()
{
    return m_ModeHandler;
}

// FUNCTION: 0x10AC14A0
void cT3Camera::SetRotation(const FRotator& Rotation)
{
    FRotator Level = Rotation;
    Level.Roll = 0;
    m_Rotation = Level;
    if (m_ModeHandler)
    {
        m_ModeHandler->m_Rotation = Level;
        Unknown0C = Level;
    }
}

// FUNCTION: 0x10AC14F0
void cT3Camera::ZoomTo(float FOV, float Delay, float Rate, bool EndWhenReached)
{
    m_ZoomTargetFOV = FOV;
    m_ZoomDelay = Delay;
    m_ZoomRate = Rate;
    m_EndZoomWhenReached = EndWhenReached;
    m_IsZooming = true;
    m_ZoomFOV = m_FOV;
}

// FUNCTION: 0x10AC1610
float cT3Camera::GetBaseFOV()
{
    float FOV = 75.0f;
    if (GEngineSystems->m_PlayerPawn)
        GEngineSystems->m_PlayerPawn->GetPropertyValue(PROP_BaseFOV, (int*)&FOV);
    return FOV;
}

// FUNCTION: 0x10AC1640
bool cT3Camera::DoesLookTurnPlayer()
{
    if (FUN_10a37810())
        return FUN_10a37810()->DoesLookTurnPlayer() || IsFirstPerson();
    return IsFirstPerson();
}

// FUNCTION: 0x10AC2CC0
float cT3Camera::GetGamma()
{
    float Gamma = GEngine->Client->Gamma;
    float Brightness = GEngine->Client->Brightness;
    float Contrast = GEngine->Client->Contrast;
    GetOptions()->FUN_10ab5c60(8);
    float Result = GEngine->Client->Gamma;
    GEngine->Client->Gamma = Gamma;
    GEngine->Client->Brightness = Brightness;
    GEngine->Client->Contrast = Contrast;
    return Result;
}

// FUNCTION: 0x10AC2E40
float cT3Camera::GetZoomFraction()
{
    float FOV = m_ZoomFOV;
    return FOV / GetBaseFOV();
}

// FUNCTION: 0x10AC2E80
void cT3Camera::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_MatineeStarted)
        m_InMatinee = true;
    else if (Message == MSG_MatineeFinished)
        m_InMatinee = false;
    else if (Message == MSG_TravelStarting)
    {
        AGarrett* Garrett = Cast<AGarrett>(GGameSystems->m_PlayerPawn);
        if (Garrett)
        {
            bool FirstPerson = GEngineSystems->m_Camera->m_DefaultMode == 0;
            Garrett->bIsCameraInFirstPersonForTravel = FirstPerson;
        }
    }
}

// FUNCTION: 0x10AC43F0
void* cT3Camera::Virtual11(AActor* Actor)
{
    if (Actor && Actor->IsA(AGarrett::StaticClass()))
        return new GarrettOnCamera(this, (AGarrett*)Actor);
    return cGameCamera::Virtual11(Actor);
}
