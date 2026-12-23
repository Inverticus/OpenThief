#ifndef GAME_AI_STATE_IDLE_H
#define GAME_AI_STATE_IDLE_H

#include "Game/AI/State.h"

// Standing around with nothing to do. The base of the other quiet states.
class State_Idle : public State
{
public:
    State_Idle(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual bool UnknownVirtual9bb();
    virtual bool CanConverse(APawn* Other);
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void Unknown64();
    virtual void Unknown80();
    virtual void UnknownVirtual37aa(Class_10BFF460* Evidence);
    virtual void Serialize(FArchive& Ar);
    UNKNOWN_VIRTUALS(70, 1);

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    char Unknown40[0x8];
};

#endif // GAME_AI_STATE_IDLE_H
