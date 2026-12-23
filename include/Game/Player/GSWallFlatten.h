#ifndef GAME_PLAYER_GSWALLFLATTEN_H
#define GAME_PLAYER_GSWALLFLATTEN_H

#include "Game/Player/GState.h"

// Stands with his back against a wall.
class GSWallFlatten : public GState
{
public:
    GSWallFlatten();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_WallFlatten; }
    virtual int CheckInput(AGarrett* Garrett);
    virtual cLookLimits GetLookLimits();

private:
    float Unknown10;                    // 0x10
    bool Unknown14;                     // 0x14
    float Unknown18;                    // 0x18, one of Unreal's angles: 55 degrees
    int Unknown1C;                      // 0x1C
    int Unknown20;                      // 0x20
    int Unknown24;                      // 0x24
};

#endif // GAME_PLAYER_GSWALLFLATTEN_H
