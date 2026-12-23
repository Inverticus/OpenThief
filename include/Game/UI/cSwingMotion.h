#ifndef GAME_UI_CSWINGMOTION_H
#define GAME_UI_CSWINGMOTION_H

#include "Game/Core/cRotatorInterpolator.h"

// Swings a window's rotation from one side of a middle to the other, without an end. The swings grow or
// shrink until m_Intensity is 1.
class cSwingMotion : public cDelayedRotatorInterpolator
{
public:
    cSwingMotion();

    virtual bool IsFinished();                  // never
    virtual void Advance(float DeltaTime);

    void Start(const FRotator& From, const FRotator& Center, const FRotator& Swing, const FRotator& Variance,
               float Duration, float DurationVariance, float Intensity);
    void StartNextSwing(const FRotator& From);    // starts the next swing

    float m_Duration;                           // 0x50, of one swing
    FRotator m_Center;                          // 0x54
    FRotator m_Swing;                           // 0x60
    FRotator m_Variance;                        // 0x6C
    float m_DurationVariance;                   // 0x78
    float m_Intensity;                          // 0x7C
};

#endif // GAME_UI_CSWINGMOTION_H
