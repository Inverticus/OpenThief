#ifndef GAME_AI_CAITIMERS_H
#define GAME_AI_CAITIMERS_H

// Times that all AIs share, so that they do not all speak at once. Each starts for a random time.
class cAITimers
{
public:
    enum ETimer { TIMER_Alert = 4 };

    float GetEndTime(int Timer);
    void Start(int Timer);
    void Clear(int Timer);

    struct cTimer
    {
        int Unknown00;
        float m_MinTime;                // 0x04
        float m_MaxTime;                // 0x08
        float m_EndTime;                // 0x0C
    };
};

#endif // GAME_AI_CAITIMERS_H
