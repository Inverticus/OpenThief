#ifndef GAME_CORE_CRECT_H
#define GAME_CORE_CRECT_H

// A rectangle of whole pixels.
struct cRect
{
    int m_Left;                         // 0x00
    int m_Top;                          // 0x04
    int m_Right;                        // 0x08
    int m_Bottom;                       // 0x0C
};

#endif // GAME_CORE_CRECT_H
