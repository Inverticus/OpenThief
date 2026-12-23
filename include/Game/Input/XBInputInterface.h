#ifndef GAME_INPUT_XBINPUTINTERFACE_H
#define GAME_INPUT_XBINPUTINTERFACE_H

#include "Game/Input/cInputDevice.h"

class IDirectInputEffect;

// The gamepad, read with DirectInput. The name comes from the Xbox version of the game. It also adds up
// what the window reports of the mouse.
class XBInputInterface : public cInputDevice
{
public:
    XBInputInterface();
    virtual ~XBInputInterface();
    virtual void Init();
    virtual void Update(float DeltaTime);
    virtual float GetAnalogValue(int Key);
    virtual bool GetButtonValue(int Key, float* Value);

    void AddMouseX(int Distance);
    void AddMouseY(int Distance);
    void SetMouseX(int Value);
    void SetMouseY(int Value);
    int GetMouseX() const { return m_MouseX; }
    int GetMouseY() const { return m_MouseY; }
    void SetMotors(int LowMotor, int HighMotor);

private:
    void Poll(float DeltaTime);
    void OpenJoystick(const cString* Name);
    unsigned char ReadButton(int Key);  // 255 when it is down
    void ApplyDeadZone(float* X, float* Y);
    void UpdateMotors();

    bool m_Connected;                   // 0x810, the last poll worked
    bool m_NeedsPolling;                // 0x811
    bool m_HasForceFeedback;            // 0x812
    int m_MouseY;                       // 0x814
    int m_MouseX;                       // 0x818
    int m_MouseScale;                   // 0x81C
    IDirectInputEffect* m_LowEffect;    // 0x820
    IDirectInputEffect* m_HighEffect;   // 0x824
    int m_LowMagnitude;                 // 0x828
    int m_HighMagnitude;                // 0x82C
};

// The window that the joystick is for. Only the first call counts.
void SetInputWindow(int Window, int Instance);

#endif // GAME_INPUT_XBINPUTINTERFACE_H
