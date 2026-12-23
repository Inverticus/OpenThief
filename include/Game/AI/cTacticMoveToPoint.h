#ifndef GAME_AI_CTACTICMOVETOPOINT_H
#define GAME_AI_CTACTICMOVETOPOINT_H

#include "Game/AI/cTactic.h"

// Going to a place that the fight chose.
class cTacticMoveToPoint : public cTactic
{
public:
    cTacticMoveToPoint(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat, const FVector& Point,
        int MoveFlags);

    virtual void Unknown00();
    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyHitWall(FVector* Unknown);
    virtual void Serialize(FArchive& Ar);

    FVector m_Point;                    // 0x54
    int m_MoveFlags;                    // 0x60, those of cMoveParams
};

#endif // GAME_AI_CTACTICMOVETOPOINT_H
