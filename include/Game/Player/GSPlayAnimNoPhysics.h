#ifndef GAME_PLAYER_GSPLAYANIMNOPHYSICS_H
#define GAME_PLAYER_GSPLAYANIMNOPHYSICS_H

#include "Game/Player/GState.h"

// Plays AnimToPlay without physics, then goes to NextState.
class GSPlayAnimNoPhysics : public GState
{
public:
    GSPlayAnimNoPhysics();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

    int m_NextState;                    // 0x10, Garrett's NextState when it began
};

#endif // GAME_PLAYER_GSPLAYANIMNOPHYSICS_H
