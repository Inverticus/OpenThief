#ifndef GAME_AI_STATE_CHOKING_H
#define GAME_AI_STATE_CHOKING_H

#include "Game/AI/State_Reaction.h"

// Choking on gas.
class State_Choking : public State_Reaction
{
public:
    State_Choking(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Source);

    virtual void Update();
    virtual EStateType GetType();
    virtual void UnknownVirtual14abb(); // slot 17: returns false here
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    bool m_Hurt;                        // 0x5C  the state ended because the AI was hit
    bool m_Coughing;                    // 0x5D
    char Unknown5E[0x2];
};

#endif // GAME_AI_STATE_CHOKING_H
