#ifndef GAME_AI_STATE_GREETACTOR_H
#define GAME_AI_STATE_GREETACTOR_H

#include "Game/AI/State.h"

// Greeting somebody.
class State_GreetActor : public State
{
public:
    State_GreetActor(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Other, bool Unknown);

    virtual void Update();
    virtual EStateType GetType();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    char Unknown40[0xC];
};

#endif // GAME_AI_STATE_GREETACTOR_H
