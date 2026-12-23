#ifndef GAME_CORE_CVALUEMOTION_H
#define GAME_CORE_CVALUEMOTION_H

// A value on its way to another one, after a delay and at a speed of its own: the position, rotation,
// scale or fade of a window, the place of the camera.
template <class T> class cValueMotion
{
public:
    cValueMotion() : m_Speed(1.0f), m_Delay(0.0f)
    {
    }

    virtual ~cValueMotion();
    virtual bool IsFinished();
    virtual void Finish();
    virtual T GetValue();
    virtual float GetTimeLeft();
    virtual void Advance(float DeltaTime); // after the delay

    void Update(float DeltaTime)
    {
        if (!(m_Delay <= 0.0f))
            m_Delay -= DeltaTime;
        else
            Advance(DeltaTime * m_Speed);
    }

    float m_Speed;                      // 0x04, multiplies the time
    float m_Delay;                      // 0x08, seconds until it starts
};

#endif // GAME_CORE_CVALUEMOTION_H
