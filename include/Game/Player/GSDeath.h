#ifndef GAME_PLAYER_GSDEATH_H
#define GAME_PLAYER_GSDEATH_H

#include "Game/Player/GState.h"

// Dying.
class GSDeath : public GState
{
public:
    GSDeath();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);

    float m_Timer;                      // 0x10
    bool Unknown14;                     // 0x14
    bool Unknown15;                     // 0x15
    char Unknown16[2];
};

#endif // GAME_PLAYER_GSDEATH_H
