#ifndef GAME_AI_MC_MOVETOPOINT_H
#define GAME_AI_MC_MOVETOPOINT_H

#include "Game/AI/MoveCommand.h"

class State;

// The order to walk to one point, and to play a motion there.
class MC_MoveToPoint : public MoveCommand
{
public:
    MC_MoveToPoint(cMotionController* Controller, const cMoveParams& Params, State* Owner,
        const FVector& Point, int Unknown5, int Unknown6, int EndMotion, int Unknown8);

    virtual bool IsFinished();
    virtual cString GetDescription();
    virtual ~MC_MoveToPoint();
    virtual void Update();
    virtual void Serialize(FArchive& Ar);

    void GetPoint(FVector& Point);

    FVector m_Point;                    // 0x4C
};

#endif // GAME_AI_MC_MOVETOPOINT_H
