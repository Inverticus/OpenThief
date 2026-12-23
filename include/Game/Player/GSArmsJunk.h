#ifndef GAME_PLAYER_GSARMSJUNK_H
#define GAME_PLAYER_GSARMSJUNK_H

#include "Game/Player/GState.h"

// Arms: holding something to drop or throw.
class GSArmsJunk : public GState
{
public:
    GSArmsJunk();
    virtual int GetState();
    virtual int CheckInput(AGarrett* Garrett);
};

#endif // GAME_PLAYER_GSARMSJUNK_H
