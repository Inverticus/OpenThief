#ifndef GAME_CORE_CDELAYEDSINEINTERPOLATOR_H
#define GAME_CORE_CDELAYEDSINEINTERPOLATOR_H

#include "Game/Core/cFloatInterpolator.h"

// A cFloatInterpolator that starts and ends slowly, along a sine.
class cSineInterpolator : public cFloatInterpolator
{
public:
    cSineInterpolator() : m_AngleRange(32767.0f) {}

    virtual void Update(float DeltaTime);

    float m_AngleRange;                 // 0x20, the part of the sine it moves along, in rotator units
};

// The same with a speed, and a delay before it starts.
class cDelayedSineInterpolator : public cValueMotion<float>
{
public:
    cDelayedSineInterpolator() throw();

    virtual bool IsFinished();
    virtual void Finish();
    virtual float GetValue();
    virtual float GetTimeLeft();
    virtual void Advance(float DeltaTime);
    virtual void SetEnd(const float* End);

    cSineInterpolator m_Interpolator;   // 0x0C
};

#endif // GAME_CORE_CDELAYEDSINEINTERPOLATOR_H
