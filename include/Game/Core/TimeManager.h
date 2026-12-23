#ifndef GAME_CORE_TIMEMANAGER_H
#define GAME_CORE_TIMEMANAGER_H

// The game's clock: it stops while the game is paused and can run slower or faster.
class TimeManager
{
public:
    static TimeManager* Instance();

    double GetGameTime();               // seconds
    int GetFrameCount();
    void SetGameTime(double Time);
    float GetDeltaTime();               // of this frame, scaled
    float GetSkippedTime();             // of this frame: what GetDeltaTime leaves out, in a pause or a long frame
    void SetMinStep(float Step);
    void SetMaxStep(float Step);
    void SetPaused(bool Paused);
    bool IsPaused();
    float GetTimeScale();
    void SetTimeScale(float Scale);

    float m_TimeScale;                  // 0x00
    float m_MinStep;                    // 0x04
    float m_MaxStep;                    // 0x08
    float m_SkippedTime;                // 0x0C
    float m_DeltaTime;                  // 0x10
    float Unknown14;                    // 0x14
    double m_GameTime;                  // 0x18
    char Unknown20[0x1D];
    bool Unknown3D;                     // 0x3D
    bool m_Paused;                      // 0x3E
};

#endif // GAME_CORE_TIMEMANAGER_H
