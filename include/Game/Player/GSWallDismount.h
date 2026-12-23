#ifndef GAME_PLAYER_GSWALLDISMOUNT_H
#define GAME_PLAYER_GSWALLDISMOUNT_H

#include "Game/Player/GState.h"

// Leaving the wall.
class GSWallDismount : public GState
{
public:
    GSWallDismount();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_WallDismount; }
    virtual int CheckInput(AGarrett* Garrett);

    bool Unknown10;                     // 0x10
    float Unknown14;                    // 0x14
};

#endif // GAME_PLAYER_GSWALLDISMOUNT_H
