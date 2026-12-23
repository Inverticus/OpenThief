#ifndef GAME_AI_STATE_GUARD_H
#define GAME_AI_STATE_GUARD_H

#include "Game/AI/State.h"

// Staying near somebody to guard them.
class State_Guard : public State
{
public:
    State_Guard(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Ward);

    virtual void Unknown00();
    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual bool CanConverse(APawn* Other);
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyFrobbed(AActor* Other);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual void Serialize(FArchive& Ar);
    virtual bool FUN_10bc70f0();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    void FUN_10be94c0();                // walks back to the ward when too far from it

    AActor* m_Ward;                     // 0x40
    float m_RepathTimer;                // 0x44  seconds until the path is looked at again
    float m_MinDistance;                // 0x48  closer than this the AI steps away
    float m_Distance;                   // 0x4C  the distance it returns to
    float m_MaxDistance;                // 0x50  farther than this it hurries
};

#endif // GAME_AI_STATE_GUARD_H
