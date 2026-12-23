#ifndef GAME_AI_CAITIMERS_H
#define GAME_AI_CAITIMERS_H

#include "Game/Core/cMessageRouter.h"

// Times that all AIs share, so that they do not all speak at once. Each starts for a random time.
class cAITimers : public cMessageListener
{
public:
    cAITimers();
    virtual ~cAITimers();

    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);

    enum ETimer { TIMER_Alert = 4, TIMER_FleeTaunt = 9 };
    enum { TIMER_COUNT = 12 };

    float GetEndTime(int Timer);
    void Start(int Timer);
    void Clear(int Timer);

    struct cTimer
    {
        float m_MinTime;                // the shortest and longest time it runs, seconds
        float m_MaxTime;
        float m_EndTime;                // in game time, 0 once cleared
    };

    cTimer m_Timers[TIMER_COUNT];       // 0x04
};

#endif // GAME_AI_CAITIMERS_H
