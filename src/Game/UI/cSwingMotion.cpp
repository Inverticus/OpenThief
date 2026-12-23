#include "Game/UI/cSwingMotion.h"

#include <math.h>

// FUNCTION: 0x10B28950
void cSwingMotion::Start(const FRotator& From, const FRotator& Center, const FRotator& Swing,
                           const FRotator& Variance, float Duration, float DurationVariance, float Intensity)
{
    m_Duration = Duration;
    m_Center = Center;
    m_Swing = Swing;
    m_Variance = Variance;
    m_DurationVariance = DurationVariance;
    m_Intensity = Intensity;
    StartNextSwing(From);
}

// FUNCTION: 0x10B29810
cSwingMotion::cSwingMotion()
{
}

// FUNCTION: 0x10B29840
void cSwingMotion::Advance(float DeltaTime)
{
    m_Interpolator.Update(DeltaTime);
    if (m_Interpolator.m_Finished)
    {
        float Change = m_Intensity - 1.0f;
        if (fabs(Change) > 0.0001f)
        {
            if (m_Intensity > 1.0f)
                m_Intensity = Change * 0.5f + 1.0f;
            else
                m_Intensity = (1.0f - m_Intensity) * 0.5f + 1.0f;
        }
        FRotator From = m_Interpolator.m_Value;
        StartNextSwing(From);
    }
}
