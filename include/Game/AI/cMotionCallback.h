#ifndef GAME_AI_CMOTIONCALLBACK_H
#define GAME_AI_CMOTIONCALLBACK_H

#include "Core/Core.h"

// Hears from the animation controller when its queued motions get somewhere.
class cMotionCallback
{
public:
    virtual void OnMoveToReached() = 0;
    virtual void OnTurnToReached(const FVector& Target, float Tolerance) = 0;
    virtual void OnMotionEnd(int Motion, FName Anim) = 0;
};

#endif // GAME_AI_CMOTIONCALLBACK_H
