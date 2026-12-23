#ifndef GAME_AI_CANIMPLAYBACK_H
#define GAME_AI_CANIMPLAYBACK_H

#include "Core/Core.h"
#include "Core/VTable.h"

// The animation a locomotion command plays: its channel, blend weight and rate.
class cAnimPlayback
{
public:
    UNKNOWN_VIRTUALS(0, 2);
    virtual FName GetAnimName();
    UNKNOWN_VIRTUALS(3, 2);
    virtual void SetBlending(bool Blending);
    virtual bool IsBlending();
    UNKNOWN_VIRTUALS(7, 2);
    virtual void SetAlpha(float Alpha);
    virtual float GetBlendTime();
    virtual void SetBlendTime(float BlendTime);
    UNKNOWN_VIRTUALS(12, 1);
    virtual void SetTargetAlpha(float Alpha);
    UNKNOWN_VIRTUALS(14, 1);
    virtual int GetChannel();
    virtual void SetRate(float Rate);
    virtual float GetRate();
    UNKNOWN_VIRTUALS(18, 4);
    virtual float GetTime();            // of the animation, in seconds
    virtual float GetEndTime();

    char Unknown04[0x44];
};

#endif // GAME_AI_CANIMPLAYBACK_H
