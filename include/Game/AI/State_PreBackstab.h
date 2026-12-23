#ifndef GAME_AI_STATE_PREBACKSTAB_H
#define GAME_AI_STATE_PREBACKSTAB_H

#include "Game/AI/State.h"

// Somebody is about to strike from behind: the AI stands still and turns to the place.
class State_PreBackstab : public State
{
public:
    State_PreBackstab(cAIBrain* Brain, cAIStateFactory* Factory, const FVector& Location);

    virtual void Update();
    virtual EStateType GetType();
    virtual bool CanBeTakenDownBy(cHitInfo* Hit);
    virtual bool IsKilledByBackstab(cHitInfo* Hit);
    virtual void Serialize(FArchive& Ar);

    FVector m_Location;                 // 0x40
    bool Unknown4C;
};

#endif // GAME_AI_STATE_PREBACKSTAB_H
