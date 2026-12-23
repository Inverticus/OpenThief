#ifndef GAME_INPUT_CLASS_10E6C484_H
#define GAME_INPUT_CLASS_10E6C484_H

#include "Game/Input/InputInterface.h"

class XBInputInterface;

// The input of the PC game: keyboard and mouse by the window's messages, the gamepad by DirectInput.
class Class_10E6C484 : public InputInterface
{
public:
    Class_10E6C484();
    virtual ~Class_10E6C484();
    virtual void Update(float DeltaTime);
    virtual int GetMouseX();
    virtual int GetMouseY();
    virtual void SetMouse(int X, int Y);
    virtual void OnKey(UViewport* Viewport, int Key, int Action, float Amount);
    virtual void SetMotors(int LowMotor, int HighMotor);
    virtual void CreateDevice();

    XBInputInterface* m_Gamepad;        // 0x678, the same object as m_Device
};

#endif // GAME_INPUT_CLASS_10E6C484_H
