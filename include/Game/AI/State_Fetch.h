#ifndef GAME_AI_STATE_FETCH_H
#define GAME_AI_STATE_FETCH_H

#include "Game/AI/State.h"

// Running to an ally for help.
class State_Fetch : public State
{
public:
    State_Fetch(cAIBrain* Brain, cAIStateFactory* Factory, int Unknown8, int UnknownC);

    virtual void Update();
    virtual EStateType GetType();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    char Unknown40[0xC];
};

#endif // GAME_AI_STATE_FETCH_H
