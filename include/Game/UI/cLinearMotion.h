#ifndef GAME_UI_CLINEARMOTION_H
#define GAME_UI_CLINEARMOTION_H

#include "Game/Core/Matrix.h"
#include "Game/Core/cInterpolator.h"
#include "Game/Core/cValueMotion.h"

// Moves a position in a straight line.
class cLinearMotion : public cValueMotion<FVector>
{
public:
    virtual bool IsFinished();
    virtual void Finish();
    virtual FVector GetValue();
    virtual float GetTimeLeft();
    virtual void Advance(float DeltaTime);
    virtual void SetEnd(const FVector& End);    // also on the way

    void Start(const FVector& From, const FVector& To, float Duration)
    {
        m_Interpolator.Start(From, To, Duration);
    }

    cInterpolator<FVector> m_Interpolator;      // 0x0C
};

#endif // GAME_UI_CLINEARMOTION_H
