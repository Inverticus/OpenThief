#ifndef GAME_AI_STATE_PLAYINGPOSSUM_H
#define GAME_AI_STATE_PLAYINGPOSSUM_H

#include "Game/AI/State.h"

// Lying still as if knocked out or dead, for a time.
class State_PlayingPossum : public State
{
public:
    State_PlayingPossum(cAIBrain* Brain, cAIStateFactory* Factory, float Duration);

    virtual void Unknown04();
    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void Unknown64();           // gets up once the time is over
    virtual bool CanBeTakenDownBy(cHitInfo* Hit);
    virtual bool IsKilledByBackstab(cHitInfo* Hit);
    virtual void Serialize(FArchive& Ar);
    virtual void Unknown118();
    virtual bool Unknown11C();

    double m_PlayStartTime;             // 0x40  negative until it begins
    double m_EndTime;                   // 0x48
    float m_Duration;                   // 0x50  seconds
};

#endif // GAME_AI_STATE_PLAYINGPOSSUM_H
