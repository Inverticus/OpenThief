#ifndef GAME_PLAYER_GSMOVETO_H
#define GAME_PLAYER_GSMOVETO_H

#include "Game/Player/GState.h"

// Walks to moveToLoc, then goes to NextState.
class GSMoveTo : public GState
{
public:
    GSMoveTo();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_MoveTo; }
    virtual int CheckInput(AGarrett* Garrett);

    float m_Timer;                      // 0x10, until he gives up getting there
};

#endif // GAME_PLAYER_GSMOVETO_H
