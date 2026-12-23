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
    virtual bool CanBeGassed();         // false here
    virtual bool UnknownVirtual14aba(); // slot 16: false here
    virtual bool CanFleeFromGrenade();  // false here
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void Unknown80();
    virtual void NotifyFrobbed(AActor* Other);
    virtual void Serialize(FArchive& Ar);
};

#endif // GAME_AI_STATE_ONFIRE_H
