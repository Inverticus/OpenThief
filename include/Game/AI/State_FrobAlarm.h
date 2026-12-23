#ifndef GAME_AI_STATE_FROBALARM_H
#define GAME_AI_STATE_FROBALARM_H

#include "Game/AI/State.h"

// Going to an alarm to ring it.
class State_FrobAlarm : public State
{
public:
    State_FrobAlarm(cAIBrain* Brain, cAIStateFactory* Factory, int Alarm);

    virtual void Update();
    virtual EStateType GetType();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    char Unknown40[0x8];
};

#endif // GAME_AI_STATE_FROBALARM_H
