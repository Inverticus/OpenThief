#include "Core/Core.h"

#include "Game/Core/Config.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/cVector2.h"
#include "Game/Input/DirectInput.h"
#include "Game/Input/XBInputInterface.h"
#include <math.h>
#include <string.h>

extern const char* GJoystickName;
extern DIJOYSTATE2 GJoystickState;
extern IDirectInputDevice8A* GJoystick;
extern IDirectInput8A* GDirectInput;
extern int GInputWindow;
extern int GInputInstance;

int __stdcall StoreJoystickObject(const DIDEVICEOBJECTINSTANCEA* Object, void* Ref);


#define JOYSTICK_BUTTON(Number) \
    case IK_Joy##Number: \
        if (GJoystickState.rgbButtons[Number - 1]) \
            return 255; \
        break


// FUNCTION: 0x10AAE270
void SetInputWindow(int Window, int Instance)
{
    if (GInputWindow == 0 || GInputInstance == 0)
    {
        GInputWindow = Window;
        GInputInstance = Instance;
    }
}

// FUNCTION: 0x10AAE2A0
int __stdcall OpenNamedJoystick(const DIDEVICEINSTANCEA* Instance, void* Ref)
{
    if (appStrcmp(GJoystickName, Instance->tszProductName) == 0)
    {
        if (GDirectInput->CreateDevice(Instance->guidInstance, &GJoystick, 0) < 0)
            GJoystick = 0;
        return DIENUM_STOP;
    }
    return DIENUM_CONTINUE;
}

// FUNCTION: 0x10AAE320
bool __stdcall IsJoystickButton(int Key)
{
    if ((Key >= IK_Joy1 && Key <= IK_Joy16) || (Key >= IK_JoyPovUp && Key <= IK_JoyPovRight))
        return true;
    return false;
}

// FUNCTION: 0x10AAE350
unsigned char XBInputInterface::ReadButton(int Key)
{
    if (!m_Connected)
        return 0;

    switch (Key)
    {
    JOYSTICK_BUTTON(1);
    JOYSTICK_BUTTON(2);
    JOYSTICK_BUTTON(3);
    JOYSTICK_BUTTON(4);
    JOYSTICK_BUTTON(5);
    JOYSTICK_BUTTON(6);
    JOYSTICK_BUTTON(7);
    JOYSTICK_BUTTON(8);
    JOYSTICK_BUTTON(9);
    JOYSTICK_BUTTON(10);
    JOYSTICK_BUTTON(11);
    JOYSTICK_BUTTON(12);
    JOYSTICK_BUTTON(13);
    JOYSTICK_BUTTON(14);
    JOYSTICK_BUTTON(15);
    JOYSTICK_BUTTON(16);

    // The hat also counts for the two directions it is between.
    case IK_JoyPovUp:
        if (GJoystickState.rgdwPOV[0] == 0 || GJoystickState.rgdwPOV[0] == 4500 || GJoystickState.rgdwPOV[0] == 31500)
            return 255;
        break;
    case IK_JoyPovDown:
        if (GJoystickState.rgdwPOV[0] == 18000 || GJoystickState.rgdwPOV[0] == 13500 || GJoystickState.rgdwPOV[0] == 22500)
            return 255;
        break;
    case IK_JoyPovLeft:
        if (GJoystickState.rgdwPOV[0] == 27000 || GJoystickState.rgdwPOV[0] == 22500 || GJoystickState.rgdwPOV[0] == 31500)
            return 255;
        break;
    case IK_JoyPovRight:
        if (GJoystickState.rgdwPOV[0] == 9000 || GJoystickState.rgdwPOV[0] == 4500 || GJoystickState.rgdwPOV[0] == 13500)
            return 255;
        break;
    }
    return 0;
}

// FUNCTION: 0x10AAE590
void XBInputInterface::ApplyDeadZone(float* X, float* Y)
{
    float RawX = (*X - 32767.0f) * (1.0f / 32767.0f);
    float RawY = (*Y - 32767.0f) * (1.0f / 32767.0f);
    if (fabs(RawX) > m_DeadZone || fabs(RawY) > m_DeadZone)
    {
        cVector2 Push(RawX, RawY);
        cVector2 Direction = GetNormalized(Push);
        float InX, InY;
        if (GetLength(Push) > 1.0f)
        {
            InX = Direction.m_X;
            InY = Direction.m_Y;
        }
        else
        {
            InX = Push.m_X;
            InY = Push.m_Y;
        }
        float OutX = (InX - Direction.m_X * m_DeadZone) * m_DeadZoneScale;
        float OutY = (InY - Direction.m_Y * m_DeadZone) * m_DeadZoneScale;
        if (OutX < -1.0f)
            OutX = -1.0f;
        else if (OutX > 1.0f)
            OutX = 1.0f;
        if (OutY < -1.0f)
            OutY = -1.0f;
        else if (OutY > 1.0f)
            OutY = 1.0f;
        *X = OutX;
        *Y = OutY;
    }
    else
    {
        *X = 0.0f;
        *Y = 0.0f;
    }
}

// FUNCTION: 0x10AAE870
void XBInputInterface::SetMotors(int LowMotor, int HighMotor)
{
    m_LowMagnitude = (int)(LowMotor * 0.5f);
    m_HighMagnitude = (int)(HighMotor * 0.5f);
}

// FUNCTION: 0x10AAE8B0
void XBInputInterface::UpdateMotors()
{
    if (m_LowEffect && m_HighEffect)
    {
        unsigned long Playing;
        DICONSTANTFORCE Current;
        DICONSTANTFORCE Wanted;
        DIEFFECT Effect;
        DIEFFECT NewEffect;

        m_LowEffect->GetEffectStatus(&Playing);
        if (!Playing)
            m_LowEffect->Start(1, 0);

        memset(&Effect, 0, sizeof(Effect));
        Effect.lpvTypeSpecificParams = &Current;
        Effect.dwSize = sizeof(Effect);
        Effect.cbTypeSpecificParams = sizeof(Current);
        m_LowEffect->GetParameters(&Effect, DIEP_TYPESPECIFICPARAMS);
        if (Current.lMagnitude != m_LowMagnitude)
        {
            Wanted.lMagnitude = -m_LowMagnitude;
            memset(&NewEffect, 0, sizeof(NewEffect));
            NewEffect.lpvTypeSpecificParams = &Wanted;
            NewEffect.dwSize = sizeof(NewEffect);
            NewEffect.cbTypeSpecificParams = sizeof(Wanted);
            m_LowEffect->SetParameters(&NewEffect, DIEP_TYPESPECIFICPARAMS);
        }

        m_HighEffect->GetEffectStatus(&Playing);
        if (!Playing)
            m_HighEffect->Start(1, 0);

        memset(&Effect, 0, sizeof(Effect));
        Effect.lpvTypeSpecificParams = &Current;
        Effect.dwSize = sizeof(Effect);
        Effect.cbTypeSpecificParams = sizeof(Current);
        m_HighEffect->GetParameters(&Effect, DIEP_TYPESPECIFICPARAMS);
        if (Current.lMagnitude != m_HighMagnitude)
        {
            Wanted.lMagnitude = m_HighMagnitude;
            memset(&NewEffect, 0, sizeof(NewEffect));
            NewEffect.dwSize = sizeof(NewEffect);
            NewEffect.cbTypeSpecificParams = sizeof(Wanted);
            NewEffect.lpvTypeSpecificParams = &Wanted;
            m_HighEffect->SetParameters(&NewEffect, DIEP_TYPESPECIFICPARAMS);
        }
    }
}

// FUNCTION: 0x10AAEA40
XBInputInterface::~XBInputInterface()
{
    if (m_LowEffect)
    {
        m_LowEffect->Stop();
        m_LowEffect->Release();
    }
    if (m_HighEffect)
    {
        m_HighEffect->Stop();
        m_HighEffect->Release();
    }
    if (GJoystick)
    {
        GJoystick->Unacquire();
        GJoystick->Release();
        GJoystick = 0;
    }
    if (GDirectInput)
    {
        GDirectInput->Release();
        GDirectInput = 0;
    }
}

// FUNCTION: 0x10AAEB00
void XBInputInterface::Init()
{
    int Result = DirectInput8Create(GInputInstance, DIRECTINPUT_VERSION, IID_IDirectInput8A, &GDirectInput, 0);
    if (Result < 0)
        GDirectInput = 0;
    if (Config::Instance()->GetFloat("InputSystem", "DeadZonePercent", &m_DeadZone, 0))
        m_DeadZoneScale = 1.0f / (1.0f - m_DeadZone);
}

// FUNCTION: 0x10AAEB70
bool XBInputInterface::GetButtonValue(int Key, float* Value)
{
    if ((Key >= IK_Joy1 && Key <= IK_Joy16) || (Key >= IK_JoyPovUp && Key <= IK_JoyPovRight))
    {
        *Value = ReadButton(Key) * (1.0f / 255.0f);
        return true;
    }
    *Value = 0.0f;
    return false;
}

// FUNCTION: 0x10AAEBD0
void XBInputInterface::AddMouseY(int Distance)
{
    m_MouseY += m_MouseScale * Distance;
}

// FUNCTION: 0x10AAEBF0
void XBInputInterface::AddMouseX(int Distance)
{
    m_MouseX += m_MouseScale * Distance;
}

// FUNCTION: 0x10AAEE60
XBInputInterface::XBInputInterface()
    : m_Connected(false), m_NeedsPolling(false), m_HasForceFeedback(false), m_MouseY(0), m_MouseX(0),
      m_MouseScale(1), m_LowEffect(0), m_HighEffect(0), m_LowMagnitude(0), m_HighMagnitude(0)
{
    memset(&GJoystickState, 0, sizeof(GJoystickState));
    cAxisSector* Sector = GAME_NEW cAxisSector(45.0f, 75.0f, 45.0f, 75.0f, IK_JoyX);
    m_AxisSectors.Append(Sector);
    Sector = GAME_NEW cAxisSector(45.0f, 75.0f, 45.0f, 75.0f, IK_JoyY);
    m_AxisSectors.Append(Sector);
    Sector = GAME_NEW cAxisSector(45.0f, 75.0f, 45.0f, 75.0f, IK_JoyZ);
    m_AxisSectors.Append(Sector);
    Sector = GAME_NEW cAxisSector(45.0f, 75.0f, 45.0f, 75.0f, IK_JoyR);
    m_AxisSectors.Append(Sector);
    Sector = GAME_NEW cAxisSector(45.0f, 75.0f, 45.0f, 75.0f, IK_JoyU);
    m_AxisSectors.Append(Sector);
    Sector = GAME_NEW cAxisSector(45.0f, 75.0f, 45.0f, 75.0f, IK_JoyV);
    m_AxisSectors.Append(Sector);
}

// FUNCTION: 0x10AAF250
void XBInputInterface::OpenJoystick(const cString* Name)
{
    const char* Text = Name->m_Text;
    if (!Text)
        Text = "";
    GJoystickName = Text;
    GDirectInput->EnumDevices(DI8DEVCLASS_GAMECTRL, OpenNamedJoystick, 0, DIEDFL_ATTACHEDONLY);
    if (!GJoystick)
        return;
    if (GJoystick->SetDataFormat(&c_dfDIJoystick2) < 0)
        return;
    if (GJoystick->SetCooperativeLevel(GInputWindow, DISCL_EXCLUSIVE | DISCL_FOREGROUND) < 0)
        return;

    DIDEVCAPS Caps;
    memset(&Caps, 0, sizeof(Caps));
    Caps.dwSize = sizeof(Caps);
    if (GJoystick->GetCapabilities(&Caps) < 0)
        return;
    if (Caps.dwFlags & DIDC_POLLEDDEVICE)
        m_NeedsPolling = true;
    if (Caps.dwFlags & DIDC_FORCEFEEDBACK)
    {
        m_HasForceFeedback = true;
        GJoystick->EnumObjects(StoreJoystickObject, 0, 0);
    }
}

// FUNCTION: 0x10AAF4D0
void XBInputInterface::Update(float DeltaTime)
{
    Poll(DeltaTime);
    if (m_HasForceFeedback)
        UpdateMotors();
}
