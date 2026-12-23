#ifndef GAME_PLAYER_GSGROUNDBODY_H
#define GAME_PLAYER_GSGROUNDBODY_H

#include "Game/Player/GState.h"

// On the ground, carrying a body.
class GSGroundBody : public GState
{
public:
    GSGroundBody();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);
    virtual cLookLimits GetLookLimits();

    int Unknown10;                      // 0x10
    char Unknown14[4];
    bool Unknown18;                     // 0x18
    char Unknown19[0xB];
};

#endif // GAME_PLAYER_GSGROUNDBODY_H
