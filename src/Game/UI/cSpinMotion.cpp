#include "Game/UI/cSpinMotion.h"

// FUNCTION: 0x10B2E690
void cSpinMotion::Start(const FRotator& From, const FRotator& Rate, float Duration)
{
    m_Elapsed = 0.0f;
    m_Start = From;
    m_Rate = Rate;
    m_Duration = Duration;
    m_Value = From;
}

// FUNCTION: 0x10B2EE40
FRotator cSpinMotion::GetValue()
{
    return m_Value;
}

// FUNCTION: 0x10B2EE60
bool cSpinMotion::IsFinished()
{
    if (m_Duration < 0.0f)
        return false;
    return m_Elapsed >= m_Duration;
}

// FUNCTION: 0x10B2EE90
void cSpinMotion::Finish()
{
    m_Duration = m_Elapsed;
}
