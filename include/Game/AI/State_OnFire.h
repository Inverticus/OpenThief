#ifndef GAME_AI_STATE_ONFIRE_H
#define GAME_AI_STATE_ONFIRE_H

#include "Game/AI/State_Wander.h"

// Burning, and running around.
class State_OnFire : public State_Wander
{
public:
    State_OnFire(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual bool CanConverse(APawn* Other);
    virtual void UnknownVirtual14aab(); // slot 15: returns false here
    virtual void UnknownVirtual14aba(); // slot 16: returns false here
    virtual void UnknownVirtual14ba();  // slot 18: returns false here
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void Unknown80();
    virtual void NotifyFrobbed(AActor* Other);
    virtual void Serialize(FArchive& Ar);
};

#endif // GAME_AI_STATE_ONFIRE_H
