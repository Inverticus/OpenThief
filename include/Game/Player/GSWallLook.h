#ifndef GAME_PLAYER_GSWALLLOOK_H
#define GAME_PLAYER_GSWALLLOOK_H

#include "Game/Player/GState.h"

// Holding on to the wall and looking around.
class GSWallLook : public GState
{
public:
    GSWallLook();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_WallLook; }
    virtual int CheckInput(AGarrett* Garrett);
    virtual cLookLimits GetLookLimits();

    int m_Side;                         // 0x10, the side he looked to when he came: cPlayerTurner::ESide
    float m_Timer;                      // 0x14, until he takes hold again after looking the other way; -1: off
};

#endif // GAME_PLAYER_GSWALLLOOK_H
