#ifndef GAME_AI_STATE_FLEEFROMGRENADE_H
#define GAME_AI_STATE_FLEEFROMGRENADE_H

#include "Game/AI/State.h"

// Running away from a grenade.
class State_FleeFromGrenade : public State
{
public:
    State_FleeFromGrenade(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Grenade);

    virtual void Update();
    virtual EStateType GetType();
    virtual void UnknownVirtual6a();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    AActor* m_Grenade;                  // 0x40
    float m_Distance;                   // 0x44  how far it has to get
};

#endif // GAME_AI_STATE_FLEEFROMGRENADE_H
