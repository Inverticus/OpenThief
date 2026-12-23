#ifndef GAME_AI_STATE_DEAD_H
#define GAME_AI_STATE_DEAD_H

#include "Game/AI/DeathState.h"

// Dead.
class State_Dead : public DeathState
{
public:
    State_Dead(cAIBrain* Brain, cAIStateFactory* Factory, bool Unknown54, AActor* Killer, cHitInfo* Hit,
        int FallMotion);

    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void Serialize(FArchive& Ar);

    bool Unknown54;                     // 0x54
};

#endif // GAME_AI_STATE_DEAD_H
