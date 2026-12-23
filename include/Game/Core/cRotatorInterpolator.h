#ifndef GAME_CORE_CROTATORINTERPOLATOR_H
#define GAME_CORE_CROTATORINTERPOLATOR_H

#include "Core/Core.h"
#include "Game/Core/cInterpolator.h"
#include "Game/Core/cValueMotion.h"

// Turns a rotation from one value to another.
class cRotatorInterpolator : public cInterpolator<FRotator>
{
public:
    cRotatorInterpolator() : Unknown40(32767.0f) {}

    virtual void Start(const FRotator& From, const FRotator& To, float Duration);
    virtual void Update(float DeltaTime);

    void FUN_10ac2fb0(const FRotator& From, const FRotator& To, float Duration); // what Start does
    void SetEnd(const FRotator& End);

    float Unknown40;                    // 0x40
};

// The same with a speed, and a delay before it starts.
class cDelayedRotatorInterpolator : public cValueMotion<FRotator>
{
public:
    virtual ~cDelayedRotatorInterpolator();
    virtual bool IsFinished();
    virtual void Finish();
    virtual FRotator GetValue();
    virtual float GetTimeLeft();
    virtual void Advance(float DeltaTime);
    virtual void SetEnd(const FRotator& End);

    cRotatorInterpolator m_Interpolator; // 0x0C
};

#endif // GAME_CORE_CROTATORINTERPOLATOR_H
