#ifndef GAME_CORE_CSTATCOUNTER_H
#define GAME_CORE_CSTATCOUNTER_H

#include "Game/Core/cString.h"

// One line of the statistics: a value that the code adds to, and what came of it.
struct cStatCounter
{
    cString m_Name;                     // 0x00
    bool m_HasValue;                    // 0x04, false for a blank line
    bool Unknown05;
    bool m_Resets;                      // 0x06, starts again from m_InitialValue each time they are reset
    int m_IsFloat;                      // 0x08, the values below are floats
    int m_Value;                        // 0x0C
    int m_InitialValue;                 // 0x10
    int m_Smallest;                     // 0x14, that was added at once
    int m_Largest;                      // 0x18
    float m_Average;                    // 0x1C
    int m_AddCount;                     // 0x20, how often something was added
};

#endif // GAME_CORE_CSTATCOUNTER_H
