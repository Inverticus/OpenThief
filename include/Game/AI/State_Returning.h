#ifndef GAME_AI_STATE_RETURNING_H
#define GAME_AI_STATE_RETURNING_H

#include "Game/AI/State.h"

// Going back to where the AI belongs.
class State_Returning : public State
{
public:
    State_Returning(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    char Unknown40[0x8];
};

#endif // GAME_AI_STATE_RETURNING_H
