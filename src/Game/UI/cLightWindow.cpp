#include "Game/UI/cLightWindow.h"

#include "Game/Rendering/cSceneLight.h"

// FUNCTION: 0x109E4970
cLightWindow::cLightWindow() : m_Light(0)
{
}

// FUNCTION: 0x109E4990
void cLightWindow::Update(float DeltaTime)
{
    cWindow::Update(DeltaTime);
}

// FUNCTION: 0x109E6110
void cLightWindow::GetFlesh(cPtrArray<cSceneObject>* Objects, cPtrArray<cSceneLight>* Lights)
{
    if (Lights)
        Lights->Append(m_Light);
}

// FUNCTION: 0x109E49A0 ??_GcLightWindow@@UAEPAXI@Z

// FUNCTION: 0x10A54860
cLightWindow::~cLightWindow()
{
    delete m_Light;
}

// FUNCTION: 0x10A548D0
void cLightWindow::UpdateLight()
{
    cLightSettings Settings;
    if (m_Light)
    {
        Settings.m_Color = FVector((float)m_Color.R * (1.0f / 255.0f), (float)m_Color.G * (1.0f / 255.0f),
                                   (float)m_Color.B * (1.0f / 255.0f));
        m_Light->ChangeSetting(LIGHTSET_Color, &Settings);
        Settings.m_FullRadius = m_MinRange;
        m_Light->ChangeSetting(LIGHTSET_FullRadius, &Settings);
        Settings.m_Radius = m_MaxRange;
        m_Light->ChangeSetting(LIGHTSET_Radius, &Settings);
        Settings.m_Intensity = m_Intensity;
        m_Light->ChangeSetting(LIGHTSET_Intensity, &Settings);
        Settings.m_Shadows = false;
        m_Light->ChangeSetting(LIGHTSET_Shadows, &Settings);
        Settings.m_Type = cSceneLight::TYPE_Omni;
        m_Light->ChangeSetting(LIGHTSET_Type, &Settings);
    }
}
