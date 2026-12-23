#ifndef GAME_PLAYER_GSARMSNONE_H
#define GAME_PLAYER_GSARMSNONE_H

#include "Game/Player/GState.h"

// Arms: nothing in the hands.
class GSArmsNone : public GState
{
public:
    GSArmsNone();
    virtual int GetState();
    virtual int CheckInput(AGarrett* Garrett);
};

#endif // GAME_PLAYER_GSARMSNONE_H
