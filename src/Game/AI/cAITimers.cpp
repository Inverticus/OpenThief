#include "Game/AI/cAITimers.h"

#include "Game/Core/CoreExtra.h"
#include "Game/Core/GameTime.h"

// FUNCTION: 0x10BFB8C0
float cAITimers::GetEndTime(int Timer)
{
    return m_Timers[Timer].m_EndTime;
}

// FUNCTION: 0x10BFB8D0
void cAITimers::Start(int Timer)
{
    m_Timers[Timer].m_EndTime = appFrand() * (m_Timers[Timer].m_MaxTime - m_Timers[Timer].m_MinTime)
        + m_Timers[Timer].m_MinTime + GetTimeSeconds();
}

// FUNCTION: 0x10BFB910
void cAITimers::Clear(int Timer)
{
    m_Timers[Timer].m_EndTime = 0.0f;
}

// FUNCTION: 0x10BFB930
cAITimers::cAITimers()
{
    GMessageRouter->Register(this, MSG_MapStarted, ANY_SENDER, ANY_KEY);
}
