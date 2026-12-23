#ifndef GAME_AI_STATE_APPROACH_H
#define GAME_AI_STATE_APPROACH_H

#include "Game/AI/State.h"

// Walking up to somebody.
class State_Approach : public State
{
public:
    State_Approach(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Target, float Distance);

    virtual void Unknown00();
    virtual void Update();
    virtual EStateType GetType();
    virtual ~State_Approach();
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyFrobbed(AActor* Other);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual void Serialize(FArchive& Ar);
    virtual bool IsReplaceable();

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    void FUN_10be9300();                // walks toward the target

    AActor* m_Target;                   // 0x40
    float m_RepathTimer;                // 0x44
    float m_Distance;                   // 0x48  near enough
};

#endif // GAME_AI_STATE_APPROACH_H
