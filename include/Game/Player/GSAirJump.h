#ifndef GAME_PLAYER_GSAIRJUMP_H
#define GAME_PLAYER_GSAIRJUMP_H

#include "Game/Player/GState.h"

// About to jump from standing.
class GSAirJump : public GState
{
public:
    GSAirJump();
    virtual void OnEnter(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);
};

#endif // GAME_PLAYER_GSAIRJUMP_H
