#ifndef GAME_AI_STATE_MUNCHCORPSE_H
#define GAME_AI_STATE_MUNCHCORPSE_H

#include "Game/AI/State_Idle.h"

// A zombie eating a corpse.
class State_MunchCorpse : public State_Idle
{
public:
    State_MunchCorpse(cAIBrain* Brain, cAIStateFactory* Factory, int Corpse);

    virtual void Update();
    virtual EStateType GetType();

    char Unknown48[0xC];
};

#endif // GAME_AI_STATE_MUNCHCORPSE_H
