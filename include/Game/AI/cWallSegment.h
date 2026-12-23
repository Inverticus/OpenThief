#ifndef GAME_AI_CWALLSEGMENT_H
#define GAME_AI_CWALLSEGMENT_H

#include "Core/Core.h"

// A stretch of wall near a place: a side of a navigation polygon that leads nowhere.
struct cWallSegment
{
    FVector m_Start;
    FVector m_End;
    FVector m_Direction;                // from its middle to the place, of length 1
};

#endif // GAME_AI_CWALLSEGMENT_H
