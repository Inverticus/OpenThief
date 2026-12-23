#ifndef GAME_AI_STATE_ONHARDPOINT_H
#define GAME_AI_STATE_ONHARDPOINT_H

#include "Game/AI/State_Idle.h"

// Using the hardpoint of another actor: sitting on a chair or sleeping in a bed.
class State_OnHardpoint : public State_Idle
{
public:
    UNKNOWN_VIRTUALS(71, 2);
    virtual void GetUp();

    char Unknown48[0x20];
};

#endif // GAME_AI_STATE_ONHARDPOINT_H
