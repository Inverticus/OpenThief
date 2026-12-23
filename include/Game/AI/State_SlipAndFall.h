#ifndef GAME_AI_STATE_SLIPANDFALL_H
#define GAME_AI_STATE_SLIPANDFALL_H

#include "Game/AI/State_Reaction.h"

// Slipping and falling down.
class State_SlipAndFall : public State_Reaction
{
public:
    State_SlipAndFall(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void Serialize(FArchive& Ar);

    char Unknown5C[0x4];
};

#endif // GAME_AI_STATE_SLIPANDFALL_H
