#ifndef GAME_AI_CSEARCHPLACE_H
#define GAME_AI_CSEARCHPLACE_H

#include "Core/Core.h"

// A place that a search found on its scan.
struct cSearchPlace
{
    FVector m_Location;                 // 0x00
    float m_Distance;                   // 0x0C, free from where the scan started
    float Unknown10;                    // 0x10, 255 without a searched cell
    float m_Score;                      // 0x14, the highest is searched next
};

#endif // GAME_AI_CSEARCHPLACE_H
