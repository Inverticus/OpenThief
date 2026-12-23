#ifndef GAME_AI_STATE_PATROLFOLLOWABSOLUTE_H
#define GAME_AI_STATE_PATROLFOLLOWABSOLUTE_H

#include "Game/AI/State_PatrolBase.h"

// Following the leader of a patrol at an offset that does not turn with him.
class State_PatrolFollowAbsolute : public State_PatrolBase
{
public:
    State_PatrolFollowAbsolute(AActor* Leader, int Unknown04, int Unknown08, int Unknown0C, cAIBrain* Brain,
        cAIStateFactory* Factory);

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
};

#endif // GAME_AI_STATE_PATROLFOLLOWABSOLUTE_H
