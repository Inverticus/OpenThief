#ifndef GAME_AI_STATE_FATIGUED_H
#define GAME_AI_STATE_FATIGUED_H

#include "Game/AI/State_Reaction.h"

// Out of breath after an episode of fatigue.
class State_Fatigued : public State_Reaction
{
public:
    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void Serialize(FArchive& Ar);
};

#endif // GAME_AI_STATE_FATIGUED_H
