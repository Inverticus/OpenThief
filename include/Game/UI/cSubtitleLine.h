#ifndef GAME_UI_CSUBTITLELINE_H
#define GAME_UI_CSUBTITLELINE_H

#include "Game/Core/cString.h"

// A subtitle waiting for its turn on screen.
struct cSubtitleLine
{
    cString m_Text;                     // 0x00
    int Unknown04;                      // 0x04
    bool m_LowPriority;                 // 0x08
};

#endif // GAME_UI_CSUBTITLELINE_H
