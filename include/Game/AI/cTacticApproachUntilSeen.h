#ifndef GAME_AI_CTACTICAPPROACHUNTILSEEN_H
#define GAME_AI_CTACTICAPPROACHUNTILSEEN_H

#include "Game/AI/State.h"

// Walking towards the enemy until he is in sight.
class cTacticApproachUntilSeen : public State
{
public:
    cTacticApproachUntilSeen(cAIBrain* Brain, cAIStateFactory* Factory, int Unknown8, int UnknownC);

    virtual void Update();
    virtual EStateType GetType();

    char Unknown40[0x30];
};

#endif // GAME_AI_CTACTICAPPROACHUNTILSEEN_H
