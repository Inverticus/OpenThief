#ifndef GAME_AI_STATE_BLINDED_H
#define GAME_AI_STATE_BLINDED_H

#include "Game/AI/State_Reaction.h"

// Blinded, by a flash bomb for example.
class State_Blinded : public State_Reaction
{
public:
    State_Blinded(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Source);

    virtual void Update();
    virtual EStateType GetType();
    virtual void UnknownVirtual14abb(); // slot 17: returns false here
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    bool m_Hurt;                        // 0x5C  the end comes from being hit, not from wearing off
    int Unknown60;                      // 0x60  the pawn's value of property 0x40800655, put back on leaving
    float m_NextCallTime;               // 0x64  when the AI calls out again
};

#endif // GAME_AI_STATE_BLINDED_H
