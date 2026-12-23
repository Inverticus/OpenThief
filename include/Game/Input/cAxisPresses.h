#ifndef GAME_INPUT_CAXISPRESSES_H
#define GAME_INPUT_CAXISPRESSES_H

#include "Game/Core/cIntArray.h"
#include "Game/Input/InputActions.h"

// One axis that works as a button, and how it was pressed last.
struct cAxisPress
{
    cAxisPress(int Axis, float MeasureTime, float DeadZone)
        : m_Axis(Axis), m_Pressed(false), m_Done(false), m_MeasureTime(MeasureTime), m_MeasureTimeLeft(-1.0f),
          m_Strength(-1.0f), m_ReleasedTime(-1.0f), m_DeadZone(DeadZone)
    {
    }

    int m_Axis;                         // 0x00, an EInputAxis
    bool m_Pressed;                     // 0x04
    bool m_Done;                        // 0x05, its strength was taken: wait for the next press
    float m_MeasureTime;                // 0x08, how long after the press the axis may still go deeper
    float m_MeasureTimeLeft;            // 0x0C, below 0 when it is over
    float m_Strength;                   // 0x10, the most so far
    float m_ReleasedTime;               // 0x14, since it was let go
    float m_DeadZone;                   // 0x18, a press must go deeper
};

// Remembers how hard each axis that works as a button (EInputAxis) was pressed.
class cAxisPresses
{
public:
    cAxisPresses();
    virtual ~cAxisPresses();

    void Update(float DeltaTime);       // goes on while the game is paused
    // From 0 to 1, once for each press: when the axis is let go, or after its measuring time.
    float TakePress(int Axis);

    cPtrArray<cAxisPress> m_Presses;    // 0x04

private:
    void AddAxis(int Axis, float MeasureTime, float DeadZone);
    void UpdatePress(cAxisPress* Press, float RealTime);
};

#endif // GAME_INPUT_CAXISPRESSES_H
