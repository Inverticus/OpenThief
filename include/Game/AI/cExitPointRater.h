#ifndef GAME_AI_CEXITPOINTRATER_H
#define GAME_AI_CEXITPOINTRATER_H

#include "Core/Core.h"

class cSearchMap;

// Rates the points around an AI that looks for one to walk to: out of the danger zones, on ground the
// search map likes, and far from where it started.
class cExitPointRater
{
public:
    virtual int GetDirectionCount();    // rays cast around the AI
    virtual float GetMinDistance();     // the nearest a point along a ray is tried
    virtual float GetMaxDistance();     // the farthest
    virtual float Rate(const FVector* Point, int Unused); // higher is better, 0 rejects

    cSearchMap* m_Map;              // 0x04
    FVector m_Start;                    // 0x08
};

#endif // GAME_AI_CEXITPOINTRATER_H
