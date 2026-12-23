#ifndef GAME_CORE_CVECTORINTERPOLATOR_H
#define GAME_CORE_CVECTORINTERPOLATOR_H

#include "Core/Core.h"
#include "Game/Core/cInterpolator.h"
#include "Game/Core/cValueMotion.h"

// Moves a vector from one value to another. It starts and ends slowly, along a sine.
class cVectorInterpolator : public cInterpolator<FVector>
{
public:
    cVectorInterpolator() : m_AngleRange(32767.0f) {}

    virtual void Start(const FVector& From, const FVector& To, float Duration);
    virtual void Update(float DeltaTime);

    void SetEnd(const FVector& End);

    float m_AngleRange;                 // 0x40, the part of the sine it moves along, in rotator units
};

// The same with a speed, and a delay before it starts.
class cDelayedVectorInterpolator : public cValueMotion<FVector>
{
public:
    cDelayedVectorInterpolator();
    virtual ~cDelayedVectorInterpolator();
    virtual bool IsFinished();
    virtual void Finish();
    virtual FVector GetValue();
    virtual float GetTimeLeft();
    virtual void Advance(float DeltaTime);
    virtual void SetEnd(const FVector& End);

    cVectorInterpolator m_Interpolator; // 0x0C
};

#endif // GAME_CORE_CVECTORINTERPOLATOR_H
