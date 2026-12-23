#ifndef GAME_AI_STATE_PLUMMETING_H
#define GAME_AI_STATE_PLUMMETING_H

#include "Game/AI/State_Reaction.h"

// Falling from a height.
class State_Plummeting : public State_Reaction
{
public:
    State_Plummeting(cAIBrain* Brain, cAIStateFactory* Factory, int Unknown);

    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual void Serialize(FArchive& Ar);

    bool Unknown5C;                     // 0x5C  false until something ends the fall
    unsigned char Unknown5D;            // 0x5D  from the constructor
    char Unknown5E[0x2];
};

#endif // GAME_AI_STATE_PLUMMETING_H
