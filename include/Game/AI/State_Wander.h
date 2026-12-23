#ifndef GAME_AI_STATE_WANDER_H
#define GAME_AI_STATE_WANDER_H

#include "Game/AI/State_Idle.h"

// Walking around without a route.
class State_Wander : public State_Idle
{
public:
    State_Wander(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    // Picks a point in the box and walks to it.
    void FUN_10bdf610(const FVector* Center, float Radius, float MinDistance, float Unknown10,
        int Unknown14, bool Unknown18);
    void FUN_10be02e0();

    char Unknown48[0x1C];
    float m_WaitTime;                   // 0x64  seconds left to stand still
    char Unknown68[0x4];
};

#endif // GAME_AI_STATE_WANDER_H
