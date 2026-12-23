#ifndef GAME_CORE_CVECTORINTERPOLATOR_H
#define GAME_CORE_CVECTORINTERPOLATOR_H

#include "Core/Core.h"
#include "Game/Core/cInterpolator.h"
#include "Game/Core/cValueMotion.h"

// Moves a vector from one value to another.
class cVectorInterpolator : public cInterpolator<FVector>
{
public:
    float Unknown40;                    // 0x40
};

// The same with a speed, and a delay before it starts.
class cDelayedVectorInterpolator : public cValueMotion<FVector>
{
public:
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
