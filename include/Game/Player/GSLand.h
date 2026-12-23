#ifndef GAME_PLAYER_GSLAND_H
#define GAME_PLAYER_GSLAND_H

#include "Game/Player/GState.h"

// Landing.
class GSLand : public GState
{
public:
    GSLand();
    virtual void OnEnter(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_Land; }
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

private:
    void FUN_10b48890(AGarrett* Garrett);
};

#endif // GAME_PLAYER_GSLAND_H
