#ifndef GAME_UI_CT3CREDITSWINDOW_H
#define GAME_UI_CT3CREDITSWINDOW_H

#include "Game/UI/cWindow.h"

// The T3Credits window. It takes the HUD and the cursor away while it shows.
class cT3CreditsWindow : public cWindow
{
public:
    char Unknown118[0x44];              // 0x118
    bool m_WasHUDVisible;               // 0x15C
    bool m_GameOver;                    // 0x15D, the last mission is done: not opened from the main menu
    bool m_WasCursorVisible;            // 0x15E
};

#endif // GAME_UI_CT3CREDITSWINDOW_H
