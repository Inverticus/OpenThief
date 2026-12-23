#ifndef GAME_AI_STATE_PATROLFOLLOW_H
#define GAME_AI_STATE_PATROLFOLLOW_H

#include "Game/AI/State_PatrolBase.h"

// Keeping a place in a formation around the leader of a patrol.
class State_PatrolFollow : public State_PatrolBase
{
public:
    State_PatrolFollow(AActor* Leader, int Unknown04, int Unknown08, int Unknown0C, cAIBrain* Brain,
        cAIStateFactory* Factory);

    virtual void Unknown00();
    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    AActor* m_Leader;                   // 0x44
    int Unknown48;
    int Unknown4C;
    int Unknown50;
    bool Unknown54;
};

#endif // GAME_AI_STATE_PATROLFOLLOW_H
