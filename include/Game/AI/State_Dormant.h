#ifndef GAME_AI_STATE_DORMANT_H
#define GAME_AI_STATE_DORMANT_H

#include "Game/AI/State.h"

// Doing nothing at all, until the property Dormant is cleared.
class State_Dormant : public State
{
public:
    State_Dormant(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyFrobbed(AActor* Other);
    virtual void Serialize(FArchive& Ar);
};

#endif // GAME_AI_STATE_DORMANT_H
