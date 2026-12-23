#ifndef GAME_PLAYER_GSWAKEUP_H
#define GAME_PLAYER_GSWAKEUP_H

#include "Game/Player/GState.h"

// Lies in bed until it is time to get up.
class GSWakeUp : public GState
{
public:
    GSWakeUp();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState();
    virtual int CheckInput(AGarrett* Garrett);

    float m_Timer;                      // 0x10
};

#endif // GAME_PLAYER_GSWAKEUP_H
