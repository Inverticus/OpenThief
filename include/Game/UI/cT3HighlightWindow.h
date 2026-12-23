#ifndef GAME_UI_CT3HIGHLIGHTWINDOW_H
#define GAME_UI_CT3HIGHLIGHTWINDOW_H

#include "Game/UI/cWindow.h"

// The T3Highlight window: it marks the button that has the cursor, and moves to the next one in the time
// that HighlightTimeToCrossScreen in T3UI.ini gives. WINDOW_T3Highlight.
class cT3HighlightWindow : public cWindow
{
public:
    void FUN_10b76190(bool Value);      // Unknown13D

    float m_Speed;                      // 0x118, in screen units a second
    char Unknown11C[0x21];
    bool Unknown13D;                    // 0x13D
};

#endif // GAME_UI_CT3HIGHLIGHTWINDOW_H
