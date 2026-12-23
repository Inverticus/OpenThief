#include "Game/Core/TimeManager.h"
#include "Game/Core/cMessageRouter.h"

// FUNCTION: 0x10D3EC80
double TimeManager::GetGameTime()
{
    return m_GameTime;
}

// FUNCTION: 0x10D3EC90
void TimeManager::SetGameTime(double Time)
{
    Unknown3D = true;
    m_GameTime = Time;
}

// The longest step is never shorter than the shortest one, and the other way round.
// FUNCTION: 0x10D3ECA0
void TimeManager::SetMaxStep(float Step)
{
    if (Step > m_MinStep)
        m_MaxStep = Step;
    else
        m_MaxStep = m_MinStep;
}

// FUNCTION: 0x10D3ECD0
void TimeManager::SetMinStep(float Step)
{
    if (Step < m_MaxStep)
        m_MinStep = Step;
    else
        m_MinStep = m_MaxStep;
}

// FUNCTION: 0x10D3ED00
void TimeManager::SetPaused(bool Paused)
{
    Unknown14 = -1.0f;
    if (m_Paused != Paused)
    {
        m_Paused = Paused;
        if (Paused)
            GMessageRouter->Send(MSG_TimePaused, 0, 0, 0);
        else
            GMessageRouter->Send(MSG_TimeResumed, 0, 0, 0);
    }
}

// FUNCTION: 0x10D3ED40
bool TimeManager::IsPaused()
{
    return m_Paused;
}

// FUNCTION: 0x10D3ED70
float TimeManager::GetTimeScale()
{
    return m_TimeScale;
}

// Time does not run backwards.
// FUNCTION: 0x10D3ED80
void TimeManager::SetTimeScale(float Scale)
{
    if (0.0f > Scale)
        m_TimeScale = 0.0f;
    else
        m_TimeScale = Scale;
}

// FUNCTION: 0x10D3EDB0
float TimeManager::GetDeltaTime()
{
    return m_DeltaTime;
}
