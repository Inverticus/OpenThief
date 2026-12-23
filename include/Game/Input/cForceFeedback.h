#ifndef GAME_INPUT_CFORCEFEEDBACK_H
#define GAME_INPUT_CFORCEFEEDBACK_H

#include "Game/cString.h"

// Rumble: a named effect, or two motor speeds held for a time.
class cForceFeedback
{
public:
    void Reset();
    void SetMotors(float Duration, int LowMotor, int HighMotor); // Duration -1: until changed
    void Start(cString Effect);
};

#endif // GAME_INPUT_CFORCEFEEDBACK_H
