#ifndef GAME_CORE_CINTERPOLATOR_H
#define GAME_CORE_CINTERPOLATOR_H

// Moves a value from one end to the other over a duration.
template <class T> class cInterpolator
{
public:
    virtual void Start(const T& From, const T& To, float Duration);
    virtual void Update(float DeltaTime);

    T m_Value;                          // 0x04
    T m_Start;
    T m_End;
    T m_Range;
    bool m_Finished;
    float m_Duration;
    float m_Elapsed;
};

#endif // GAME_CORE_CINTERPOLATOR_H
