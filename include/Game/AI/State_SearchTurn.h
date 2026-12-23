#ifndef GAME_AI_STATE_SEARCHTURN_H
#define GAME_AI_STATE_SEARCHTURN_H

#include "Game/AI/State_SearchBehavior.h"

// A search turns to look another way.
class State_SearchTurn : public State_SearchBehavior
{
public:
    State_SearchTurn(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
};

#endif // GAME_AI_STATE_SEARCHTURN_H
