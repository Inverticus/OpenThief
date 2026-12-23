#ifndef GAME_AI_CTACTICCHARGETARGET_H
#define GAME_AI_CTACTICCHARGETARGET_H

#include "Game/AI/State.h"

// Running at the enemy.
class cTacticChargeTarget : public State
{
public:
    cTacticChargeTarget(cAIBrain* Brain, cAIStateFactory* Factory, int Unknown8, int UnknownC);

    virtual void Update();
    virtual EStateType GetType();

    char Unknown40[0x34];
};

#endif // GAME_AI_CTACTICCHARGETARGET_H
