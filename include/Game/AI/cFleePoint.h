#ifndef GAME_AI_CFLEEPOINT_H
#define GAME_AI_CFLEEPOINT_H

#include "Core/Core.h"

class AActor;

// A place an AI could flee to, and how good it looks.
class cFleePoint
{
public:
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual void Serialize(FArchive& Ar);

    AActor* m_Actor;                    // 0x04  marks the place; flagged while an AI heads there
    FVector m_Location;                 // 0x08
    float m_Score;                      // 0x14  higher is better
    bool Unknown18;                     // 0x18
    bool Unknown19;                     // 0x19
};

// For qsort over pointers to flee points: by score, lowest first.
int CompareFleePoints(const void* First, const void* Second);

#endif // GAME_AI_CFLEEPOINT_H
