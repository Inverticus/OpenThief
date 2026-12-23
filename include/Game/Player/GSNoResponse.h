#ifndef GAME_PLAYER_GSNORESPONSE_H
#define GAME_PLAYER_GSNORESPONSE_H

#include "Game/Player/GState.h"

// In a store or at a fence: the player has no control.
class GSNoResponse : public GState
{
public:
    GSNoResponse();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_NoResponse; }
    virtual int CheckInput(AGarrett* Garrett);
};

#endif // GAME_PLAYER_GSNORESPONSE_H
