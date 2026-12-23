#ifndef GAME_CORE_CFLOATINTERPOLATOR_H
#define GAME_CORE_CFLOATINTERPOLATOR_H

#ifdef GAME_CFLOATINTERPOLATOR_H
#error Include Game/Core/cFloatInterpolator.h instead of Game/cFloatInterpolator.h
#endif
#define GAME_CFLOATINTERPOLATOR_H // the same class: only one of the two headers

#include "Game/Core/cValueMotion.h"

// Moves a number evenly from one value to another.
class cFloatInterpolator
{
public:
    virtual void Start(const float* From, const float* To, float Duration);
    virtual void Update(float DeltaTime);

    // Sets Variable at once, without a way to go.
    void Snap(float* Variable, float Value)
    {
        *Variable = Value;
        Start(Variable, Variable, 0.0f);
    }

    float m_Value;                      // 0x04
    float m_Start;                      // 0x08
    float m_End;                        // 0x0C
    float m_Range;                      // 0x10
    bool m_Finished;                    // 0x14
    float m_Duration;                   // 0x18
    float m_Elapsed;                    // 0x1C
};

// The same with a speed, and a delay before it starts.
class cDelayedInterpolator : public cValueMotion<float>
{
public:
    virtual ~cDelayedInterpolator();
    virtual bool IsFinished();
    virtual void Finish();
    virtual float GetValue();
    virtual float GetTimeLeft();
    virtual void Advance(float DeltaTime);
    virtual void SetEnd(const float* End);

    cFloatInterpolator m_Interpolator;  // 0x0C
};

#endif // GAME_CORE_CFLOATINTERPOLATOR_H
