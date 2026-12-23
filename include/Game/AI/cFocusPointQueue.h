#ifndef GAME_AI_CFOCUSPOINTQUEUE_H
#define GAME_AI_CFOCUSPOINTQUEUE_H

#include "Game/Core/cIntArray.h"

class AActor;
class cAIBrain;

// The focus points that an AI looks at while it walks, one after the other.
class cFocusPointQueue
{
public:
    cFocusPointQueue(cAIBrain* Brain);

    void Update();
    void RemoveActor(AActor* Actor);
    AActor* GetCurrent();               // 0 if there is none, or the AI ignores it

    cAIBrain* m_Brain;                  // 0x00
    cPtrArray<AActor> m_FocusPoints;    // 0x04, the first one is the current one
    float m_MaxDistance;                // 0x10, the property FocusPointMaxDistance
    int m_UseFocusPoints;               // 0x14, the property bUseFocusPoints
    float m_EndTime;                    // 0x18, of the look at the current one
    bool m_Ignored;                     // 0x1C, cAIBrain::RollFocusPointLaziness for the current one
    unsigned char m_MovementModifier;   // 0x1D, its property FocusMovementModifier
    float m_StopTime;                   // 0x20, seconds the point makes the AI stand still
    int Unknown24;
};

#endif // GAME_AI_CFOCUSPOINTQUEUE_H
