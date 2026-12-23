#ifndef GAME_AI_STATE_PATROLLOOK_H
#define GAME_AI_STATE_PATROLLOOK_H

#include "Game/AI/State_PatrolBase.h"

// Stopping on a patrol to look somewhere, with a line or a motion.
class State_PatrolLook : public State_PatrolBase
{
public:
    State_PatrolLook(cAIBrain* Brain, cAIStateFactory* Factory, const FVector& Target, float Duration,
        const cString& Speech, int MaxCount, int Unknown64, AActor* Unknown6C);
    State_PatrolLook(cAIBrain* Brain, cAIStateFactory* Factory, const FVector& Target, float Duration, int Motion,
        int MaxCount, int Unknown64, AActor* Unknown6C);

    virtual void Unknown04();
    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    void FUN_10bedca0();                // starts the next look

    float m_EndTime;                    // 0x44
    float m_Duration;                   // 0x48
    FVector m_Target;                   // 0x4C
    int m_MaxCount;                     // 0x58  how many looks; 0 or less goes by the time
    int m_Count;                        // 0x5C
    int m_Motion;                       // 0x60
    int Unknown64;
    cString m_Speech;                   // 0x68
    AActor* Unknown6C;
};

#endif // GAME_AI_STATE_PATROLLOOK_H
