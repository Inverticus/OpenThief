#ifndef GAME_AI_CTACTICAPPROACHUNTILSEEN_H
#define GAME_AI_CTACTICAPPROACHUNTILSEEN_H

#include "Game/AI/cTactic.h"

// Walking towards the enemy until he is in sight.
class cTacticApproachUntilSeen : public cTactic
{
public:
    cTacticApproachUntilSeen(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat, int MoveFlags);

    virtual void Unknown00();
    virtual void Update();
    virtual EStateType GetType();
    virtual void UpdateAim();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void Serialize(FArchive& Ar);

    void MoveTo(const FVector& Destination, int MoveFlags);

    int m_MoveFlags;                    // 0x54, those of cMoveParams
    bool m_IsWaiting;                   // 0x58, until m_WaitEnd, instead of walking
    int m_SeenCount;                    // 0x5C, updates in a row with the target in sight; five are enough
    FVector m_Destination;              // 0x60
    float m_WaitEnd;                    // 0x6C
};

#endif // GAME_AI_CTACTICAPPROACHUNTILSEEN_H
