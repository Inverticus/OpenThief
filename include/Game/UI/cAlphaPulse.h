#ifndef GAME_UI_CALPHAPULSE_H
#define GAME_UI_CALPHAPULSE_H

// Fades an alpha to another one and back, once or for ever: a text or a picture that pulses
// (AlphaPulse_* in T3UI.ini).
class cAlphaPulse
{
public:
    cAlphaPulse();

    void Start(float Time, float Delay, int StartAlpha, int EndAlpha, bool Loop, int MinStep);
    void Restart();                     // from the start alpha
    void Update(float DeltaTime);

    bool IsActive() const { return m_Time != 0.0f; }

    float m_Time;                       // 0x00, seconds one way; 0 when it does not pulse
    float m_Delay;                      // 0x04, seconds it stays at the end alpha
    float m_Elapsed;                    // 0x08
    float m_DelayElapsed;               // 0x0C
    int m_StartAlpha;                   // 0x10
    int m_EndAlpha;                     // 0x14
    int m_Alpha;                        // 0x18, the current one
    int m_MinStep;                      // 0x1C, smaller changes of m_Alpha wait
    bool m_Loop;                        // 0x20
    bool m_InDelay;                     // 0x21
    bool m_DelayDone;                   // 0x22, on the way back
};

#endif // GAME_UI_CALPHAPULSE_H
