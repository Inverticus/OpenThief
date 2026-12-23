#ifndef GAME_AI_STATE_FRUSTRATION_H
#define GAME_AI_STATE_FRUSTRATION_H

#include "Game/AI/State.h"

// The enemy is out of reach.
class State_Frustration : public State
{
public:
    State_Frustration(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    char Unknown40[0x14];
};

#endif // GAME_AI_STATE_FRUSTRATION_H
