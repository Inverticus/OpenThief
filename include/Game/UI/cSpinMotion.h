#ifndef GAME_UI_CSPINMOTION_H
#define GAME_UI_CSPINMOTION_H

#include "Core/Core.h"
#include "Game/Core/cValueMotion.h"

// Turns a window at a steady rate, without an end when the duration is below 0.
class cSpinMotion : public cValueMotion<FRotator>
{
public:
    virtual bool IsFinished();
    virtual void Finish();
    virtual FRotator GetValue();
    virtual float GetTimeLeft();
    virtual void Advance(float DeltaTime);

    void Start(const FRotator& From, const FRotator& Rate, float Duration);

    float m_Duration;                   // 0x0C
    float m_Elapsed;                    // 0x10
    FRotator m_Value;                   // 0x14
    FRotator m_Start;                   // 0x20
    FRotator m_Rate;                    // 0x2C, the turn of each second
};

#endif // GAME_UI_CSPINMOTION_H
