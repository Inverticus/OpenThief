#include "Game/Core/cFloatInterpolator.h"

// FUNCTION: 0x10A52AF0
void cFloatInterpolator::Update(float DeltaTime)
{
    if (m_Finished)
        return;
    m_Elapsed += DeltaTime;
    m_Value = m_Start + m_Range * (m_Elapsed / m_Duration);
    if (m_Elapsed >= m_Duration)
    {
        m_Value = m_End;
        m_Finished = true;
    }
}

// FUNCTION: 0x10B30150
void cFloatInterpolator::Start(const float* From, const float* To, float Duration)
{
    m_Start = *From;
    m_End = *To;
    m_Range = *To - *From;
    m_Duration = Duration;
    m_Elapsed = 0.0f;
    m_Value = m_Start;
    m_Finished = false;
}

// FUNCTION: 0x10A53250
void cDelayedInterpolator::Finish()
{
    m_Interpolator.m_Finished = true;
}

// FUNCTION: 0x10A53260
float cDelayedInterpolator::GetTimeLeft()
{
    float TimeLeft = m_Interpolator.m_Duration;
    if (!m_Interpolator.m_Finished)
        TimeLeft -= m_Interpolator.m_Elapsed;
    return TimeLeft;
}

// FUNCTION: 0x10B30030
void cDelayedInterpolator::SetEnd(const float* End)
{
    m_Interpolator.m_End = *End;
    m_Interpolator.m_Range = m_Interpolator.m_End - m_Interpolator.m_Start;
}
