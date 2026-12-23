#ifndef GAME_PLAYER_GSAIRBODY_H
#define GAME_PLAYER_GSAIRBODY_H

#include "Game/Player/GState.h"

// In the air, carrying a body.
class GSAirBody : public GState
{
public:
    GSAirBody();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();
    virtual int CheckInput(AGarrett* Garrett);
    virtual int OnBodyStateChanged(int BodyState);
    virtual cLookLimits GetLookLimits();
};

#endif // GAME_PLAYER_GSAIRBODY_H
