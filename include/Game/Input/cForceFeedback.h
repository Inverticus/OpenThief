#ifndef GAME_INPUT_CFORCEFEEDBACK_H
#define GAME_INPUT_CFORCEFEEDBACK_H

#include "Game/Core/cArray.h"
#include "Game/Core/cHashTable.h"
#include "Game/Core/cString.h"

struct cRumbleStep
{
    float m_Duration;                   // 0x00
    int m_LowMotor;                     // 0x04
    int m_HighMotor;                    // 0x08
};

// A rumble of several steps, from T3Rumble.ini.
struct cRumbleEffect
{
    cArray<cRumbleStep> m_Steps;        // 0x00
};

class cRumbleNameTraits : public cHashTraits<cString>
{
public:
    virtual int Compare(const cString& A, const cString& B);
};

// Rumble: a named effect, or two motor speeds held for a time.
class cForceFeedback
{
public:
    cForceFeedback();                   // reads T3Rumble.ini
    virtual ~cForceFeedback();

    void Reset();
    void SetEnabled(bool Enabled);
    void SetMotors(float Duration, int LowMotor, int HighMotor); // Duration -1: until changed
    void Update(float DeltaTime);       // 0 while the game is paused, which stops the motors
    void Resume();
    void Start(cString Effect);

private:
    cHashTable<cString, cRumbleEffect*, cRumbleNameTraits> m_Effects; // 0x04
    float m_StepTime;                   // 0x20, since the current step began
    int m_Step;                         // 0x24
    cRumbleEffect* m_Effect;            // 0x28, the one that plays
    bool m_Paused;                      // 0x2C
    bool m_ResumeWithTime;              // 0x2D, when time goes on
    bool m_Enabled;                     // 0x2E
    float m_Duration;                   // 0x30, what is left of SetMotors
    int m_LowMotor;                     // 0x34
    int m_HighMotor;                    // 0x38
};

#endif // GAME_INPUT_CFORCEFEEDBACK_H
