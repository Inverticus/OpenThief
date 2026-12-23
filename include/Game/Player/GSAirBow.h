#ifndef GAME_PLAYER_GSAIRBOW_H
#define GAME_PLAYER_GSAIRBOW_H

#include "Game/Player/GState.h"

// In the air with the bow out.
class GSAirBow : public GState
{
public:
    GSAirBow();
    virtual void OnEnter(AGarrett* Garrett);
    virtual int GetState();
    virtual int CheckInput(AGarrett* Garrett);
    virtual int OnBodyStateChanged(int BodyState);
};

#endif // GAME_PLAYER_GSAIRBOW_H
