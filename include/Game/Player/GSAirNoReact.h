#ifndef GAME_PLAYER_GSAIRNOREACT_H
#define GAME_PLAYER_GSAIRNOREACT_H

#include "Game/Player/GState.h"

// Falling.
class GSAirNoReact : public GState
{
public:
    GSAirNoReact();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_AirNoReact; }
    virtual int CheckInput(AGarrett* Garrett);
    virtual int OnBodyStateChanged(int BodyState);
};

#endif // GAME_PLAYER_GSAIRNOREACT_H
