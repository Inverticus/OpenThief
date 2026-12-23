#ifndef GAME_PLAYER_GSPLAYANIM_H
#define GAME_PLAYER_GSPLAYANIM_H

#include "Game/Player/GState.h"

// Plays AnimToPlay, then goes to NextState.
class GSPlayAnim : public GState
{
public:
    GSPlayAnim();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_PlayAnim; }
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

    int m_NextState;                    // 0x10, Garrett's NextState when it began
    int Unknown14;                      // 0x14
};

#endif // GAME_PLAYER_GSPLAYANIM_H
