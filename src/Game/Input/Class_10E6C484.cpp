#include "Game/Core/Memory.h"
#include "Game/Input/Class_10E6C484.h"
#include "Game/Input/XBInputInterface.h"

// FUNCTION: 0x10A88E30
Class_10E6C484::Class_10E6C484() : m_Gamepad(0) {}

// FUNCTION: 0x10A88E50
Class_10E6C484::~Class_10E6C484()
{
    if (m_Device)
    {
        delete m_Device;
        m_Gamepad = 0;
        m_Device = 0;
    }
}

// FUNCTION: 0x10A88EC0
void Class_10E6C484::CreateDevice()
{
    EnterMemoryScope();
    m_Gamepad = GAME_NEW XBInputInterface;
    LeaveMemoryScope();
    m_Device = m_Gamepad;
}

// FUNCTION: 0x10A88F70
void Class_10E6C484::Update(float DeltaTime)
{
    InputInterface::Update(DeltaTime);
}

// FUNCTION: 0x10A88FF0
int Class_10E6C484::GetMouseX()
{
    if (!m_Gamepad)
        return 0;
    return m_Gamepad->GetMouseX();
}

// FUNCTION: 0x10A89010
int Class_10E6C484::GetMouseY()
{
    if (!m_Gamepad)
        return 0;
    return m_Gamepad->GetMouseY();
}

// FUNCTION: 0x10A89030
void Class_10E6C484::SetMouse(int X, int Y)
{
    m_Gamepad->SetMouseX(X);
    m_Gamepad->SetMouseY(Y);
}

// FUNCTION: 0x10A89060
void Class_10E6C484::SetMotors(int LowMotor, int HighMotor)
{
    m_Gamepad->SetMotors(LowMotor, HighMotor);
}
