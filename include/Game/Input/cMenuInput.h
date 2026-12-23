#ifndef GAME_INPUT_CMENUINPUT_H
#define GAME_INPUT_CMENUINPUT_H

#include "Game/Core/cGameListener.h"

// Turns the stick into the menus' commands, which repeat while it is held (MenuInputInitialDelay and
// MenuInputRepeatDelay in [T3Settings]). The window manager calls Tick.
class cMenuInput : public cGameListener
{
public:
    enum ERepeat
    {
        REPEAT_Released = 0,
        REPEAT_Waiting = 1,             // pressed, before the first repeat
        REPEAT_Repeating = 2
    };

    cMenuInput();

    virtual void OnInputInitialized(UEngine* Engine);
    virtual void Tick(float DeltaTime);

    // Sends the command's release, when it was pressed.
    void Release(float& Time, int& State, int Command);
    // Sends the command's press: at once, then again as long as it is held.
    void Repeat(float& Time, int& State, int Command);

    float m_LeftTime;                   // 0x04, seconds since the last press sent
    float m_RightTime;                  // 0x08
    float m_UpTime;                     // 0x0C
    float m_DownTime;                   // 0x10
    int m_LeftState;                    // 0x14, an ERepeat
    int m_RightState;                   // 0x18
    int m_UpState;                      // 0x1C
    int m_DownState;                    // 0x20
};

cMenuInput* GetMenuInput();

#endif // GAME_INPUT_CMENUINPUT_H
