#include "Game/Core/cVectorInterpolator.h"

#include "Game/Core/Angles.h"

template <class T> void cInterpolator<T>::Start(const T& From, const T& To, float Duration)
{
    m_Start = From;
    m_End = To;
    m_Range = To - From;
    m_Duration = Duration;
    m_Elapsed = 0.0f;
    m_Value = m_Start;
    m_Finished = false;
}

template <class T> void cInterpolator<T>::Update(float DeltaTime)
{
    if (m_Finished)
        return;
    DeltaTime = DeltaTime + m_Elapsed;
    m_Elapsed = DeltaTime;
    m_Value = m_Start + m_Range * (DeltaTime / m_Duration);
    if (DeltaTime >= m_Duration)
    {
        m_Value = m_End;
        m_Finished = true;
    }
}

// FUNCTION: 0x10A57BE0 ?Update@?$cInterpolator@VFVector@@@@UAEXM@Z
// FUNCTION: 0x10A581B0 ?Start@?$cInterpolator@VFVector@@@@UAEXABVFVector@@0M@Z
template class cInterpolator<FVector>;

// FUNCTION: 0x10A58250
void cVectorInterpolator::Update(float DeltaTime)
{
    if (m_Finished)
        return;
    DeltaTime = DeltaTime + m_Elapsed;
    m_Elapsed = DeltaTime;
    if (m_Duration <= DeltaTime)
    {
        m_Value = m_End;
        m_Finished = true;
        return;
    }
    // From the sine's lowest value, a quarter turn back, to its highest.
    float Elapsed = DeltaTime / m_Duration;
    int Angle = (int)(Elapsed * m_AngleRange);
    float Share = (GetSine(Angle - 0x4001) + 1.0f) * 0.5f;
    m_Value = m_Start + m_Range * Share;
}

// FUNCTION: 0x10A58320
void cVectorInterpolator::Start(const FVector& From, const FVector& To, float Duration)
{
    cInterpolator<FVector>::Start(From, To, Duration);
}

// FUNCTION: 0x10A58420
cDelayedVectorInterpolator::cDelayedVectorInterpolator()
{
}

// FUNCTION: 0x10A58490
void cVectorInterpolator::SetEnd(const FVector& End)
{
    m_End = End;
    m_Range = m_End - m_Start;
}
