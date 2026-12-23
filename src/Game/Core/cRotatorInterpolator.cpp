#include "Game/Core/cRotatorInterpolator.h"

static inline FRotator Difference(const FRotator& A, const FRotator& B)
{
    return FRotator(A.Pitch - B.Pitch, A.Yaw - B.Yaw, A.Roll - B.Roll);
}

// FUNCTION: 0x10AC3BF0
bool cDelayedRotatorInterpolator::IsFinished()
{
    return m_Interpolator.m_Finished;
}

// FUNCTION: 0x10AC3C10
void cRotatorInterpolator::SetEnd(const FRotator& End)
{
    m_End = End;
    m_Range = Difference(m_End, m_Start);
}

// FUNCTION: 0x10AC44B0
void cRotatorInterpolator::Start(const FRotator& From, const FRotator& To, float Duration)
{
    FUN_10ac2fb0(From, To, Duration);
}
