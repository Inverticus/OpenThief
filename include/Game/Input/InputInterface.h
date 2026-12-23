#ifndef GAME_INPUT_INPUTINTERFACE_H
#define GAME_INPUT_INPUTINTERFACE_H

#include "Core/VTable.h"
#include "Game/Core/cIntArray.h"
#include "Game/Input/InputActions.h"
#include "Game/Input/InputKeys.h"

class UViewport;
class cInputDevice;

// Hears of the commands it registered for, or of all with COMMAND_Wild.
class cInputListener
{
public:
    virtual bool OnCommand(int Command, int Action, UViewport* Viewport) = 0; // true: nobody else hears of it
};

// Turns the keys of the player's input device, whichever it is, into commands (EInputCommand) and axes
// (EInputAxis) by the current key bindings.
class InputInterface
{
public:
    InputInterface();
    virtual ~InputInterface();
    virtual void Update(float DeltaTime);
    virtual int GetMouseX() = 0;        // how far the mouse moved
    virtual int GetMouseY() = 0;
    virtual void SetMouse(int X, int Y) = 0;
    virtual void OnKey(UViewport* Viewport, int Key, int Action, float Amount); // 0: the game's own viewport
    virtual void SetMotors(int LowMotor, int HighMotor); // rumble, up to 60000
    virtual void CreateDevice() = 0;
    virtual int DispatchKey(UViewport* Viewport, int Key, int Action, float Amount);

    void Init(UViewport* Viewport);
    float GetAxis(int Axis);
    bool IsKeyDown(int Key);
    bool IsCommandHeld(int Command);
    void RemoveListener(cInputListener* Listener, int Command);
    void ForgetListener(cInputListener* Listener);  // for every command

    cInputDevice* m_Device;             // 0x04
    cPtrArray<cInputListener> m_Listeners[COMMAND_Count]; // 0x08
    cIntArray m_HeldKeys[COMMAND_Count]; // 0x320, the keys that hold each command
    float m_Axes[AXIS_Count];           // 0x638
    float m_DeltaTime;                  // 0x670
    UViewport* m_Viewport;              // 0x674

private:
    void PollKeys();
    void UpdateAxes();
    void UpdateHeldKeys(int Key, int Action);
};

InputInterface* GetInputInterface();

#endif // GAME_INPUT_INPUTINTERFACE_H
