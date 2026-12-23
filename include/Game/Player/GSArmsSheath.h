#ifndef GAME_PLAYER_GSARMSSHEATH_H
#define GAME_PLAYER_GSARMSSHEATH_H

#include "Game/Player/GState.h"

// Arms: putting the weapon away.
class GSArmsSheath : public GState
{
public:
    GSArmsSheath();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

private:
    void FUN_10b4cad0(AGarrett* Garrett);

    int Unknown10;                      // 0x10
    int Unknown14;                      // 0x14
};

#endif // GAME_PLAYER_GSARMSSHEATH_H
