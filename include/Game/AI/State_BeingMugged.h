#ifndef GAME_AI_STATE_BEINGMUGGED_H
#define GAME_AI_STATE_BEINGMUGGED_H

#include "Game/AI/State.h"

// The player holds the AI up: it plays along step by step.
class State_BeingMugged : public State
{
public:
    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void UnknownC0(int Unknown4, int Unknown8);
    virtual bool CanReprimand();

    void PlayStep(int Step);            // the first step has its own motion
};

#endif // GAME_AI_STATE_BEINGMUGGED_H
