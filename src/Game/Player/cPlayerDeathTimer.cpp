#include "Game/Player/cPlayerDeathTimer.h"

#include "Engine/EngineClasses.h"
#include "Game/Core/cGlobalDataManager.h"
#include "Game/Core/cMessageRouter.h"

// FUNCTION: 0x10ACA530
cPlayerDeathTimer::cPlayerDeathTimer() : m_Player(0), m_TimeLeft(0)
{
}

// FUNCTION: 0x10ACA550
void cPlayerDeathTimer::Start(APawn* Player)
{
    GMessageRouter->Send(MSG_TimerStarted, m_Player, ANY_KEY, 0);
    m_Player = Player;
    if (GetStats()->GetInt(FName("sta_SpecialDeathState", FNAME_Add)) == 0)
        m_TimeLeft = 10.0f;
    else
        m_TimeLeft = 1.5f;
}

// FUNCTION: 0x10ACA5B0
void cPlayerDeathTimer::Tick(float DeltaTime)
{
    if (m_TimeLeft > 0.0f)
    {
        m_TimeLeft -= DeltaTime;
        if (m_TimeLeft <= 0.0f)
        {
            m_TimeLeft = 0.0f;
            GMessageRouter->Send(MSG_TimerExpired, m_Player, ANY_KEY, 0);
        }
    }
}

// FUNCTION: 0x10ACA600
int cPlayerDeathTimer::IsRunning()
{
    if (m_TimeLeft > 0.0f)
        return 1;
    return 0;
}

// FUNCTION: 0x10ACA620
void cPlayerDeathTimer::Expire()
{
    if (m_TimeLeft > 0.0f)
    {
        m_TimeLeft = 0.0f;
        GMessageRouter->Send(MSG_TimerExpired, m_Player, ANY_KEY, 0);
    }
}

// FUNCTION: 0x10ACA650 ??_GcPlayerDeathTimer@@UAEPAXI@Z
cPlayerDeathTimer::~cPlayerDeathTimer()
{
}
