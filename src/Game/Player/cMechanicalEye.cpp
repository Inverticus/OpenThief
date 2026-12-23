#include "Game/Player/cMechanicalEye.h"

#include "Engine/EngineClasses.h"
#include "Game/Camera/cT3Camera.h"
#include "Game/Core/cEngineSystems.h"
#include "Game/Player/cLockPickController.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10AC92E0
void cMechanicalEye::Allow()
{
    m_Allowed = true;
}

// FUNCTION: 0x10AC92F0
void cMechanicalEye::Disallow()
{
    m_Allowed = false;
}

// FUNCTION: 0x10AC9300
void cMechanicalEye::ZoomIn()
{
    m_ZoomIn = true;
}

// FUNCTION: 0x10AC9310
void cMechanicalEye::ZoomOut()
{
    m_ZoomOut = true;
}

// FUNCTION: 0x10AC9330
cMechanicalEye::cMechanicalEye()
    : m_Active(false), m_Allowed(false), Unknown06(false), m_ZoomIn(false), m_ZoomOut(false)
{
}

// FUNCTION: 0x10AC9420 ??_GcMechanicalEye@@UAEPAXI@Z

// FUNCTION: 0x10AC9840
void cMechanicalEye::ReturnToBaseFOV()
{
    cT3Camera* Camera = GEngineSystems->m_Camera;
    float BaseFOV = 75.0f;
    float Rate = 60.0f;
    GEngineSystems->m_PlayerPawn->GetPropertyValue(PROP_BaseFOV, (int*)&BaseFOV);
    GEngineSystems->m_PlayerPawn->GetPropertyValue(PROP_MechExeQuickExitZoomRate, (int*)&Rate);
    Camera->ZoomTo(BaseFOV, 0.0f, Rate, true);
    HideOverlay();
}

// FUNCTION: 0x10AC98B0
void cMechanicalEye::Reset()
{
    if (m_Active)
        ReturnToBaseFOV();
}

// FUNCTION: 0x10AC98C0
void cMechanicalEye::Update(float DeltaTime)
{
    if (m_Allowed)
        UpdateZoom(DeltaTime);
    else if (m_Active)
        ReturnToBaseFOV();
}
