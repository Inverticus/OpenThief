#include "Game/Input/cMenuInput.h"

#include "Game/Core/Config.h"
#include "Game/Input/InputKeys.h"
#include "Game/UI/cWindowManager.h"

float GMenuInputInitialDelay = 0.8f;    // seconds a direction is held before it repeats
float GMenuInputRepeatDelay = 0.1f;     // seconds between repeats

// FUNCTION: 0x10B265B0
void cMenuInput::Release(float& Time, int& State, int Command)
{
    if (State != REPEAT_Released)
        GWindowManager->OnCommand(Command, IST_Release, GWindowManager->m_Viewport);
    State = REPEAT_Released;
    Time = 0.0f;
}

// FUNCTION: 0x10B26690
cMenuInput::cMenuInput()
{
    Config::Instance()->GetFloat("T3Settings", "MenuInputInitialDelay", &GMenuInputInitialDelay, 0);
    Config::Instance()->GetFloat("T3Settings", "MenuInputRepeatDelay", &GMenuInputRepeatDelay, 0);
}

// FUNCTION: 0x10B266E0
cMenuInput* GetMenuInput()
{
    static cMenuInput Instance;
    return &Instance;
}

// FUNCTION: 0x10B26910
void cMenuInput::OnInputInitialized(UEngine* Engine)
{
    m_LeftTime = m_RightTime = m_UpTime = m_DownTime = 0.0f;
    m_LeftState = m_RightState = m_UpState = m_DownState = REPEAT_Released;
}
