#ifndef GAME_PLAYER_GSROPE_H
#define GAME_PLAYER_GSROPE_H

#include "Game/Player/GState.h"

// On a rope.
class GSRope : public GState
{
public:
    GSRope();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_Rope; }
    virtual int CheckInput(AGarrett* Garrett);

    bool Unknown10;                     // 0x10
    int Unknown14;                      // 0x14
    int m_Move;                         // 0x18, an EClimb: what the stick asks for
    int m_PreviousMove;                 // 0x1C
    int m_AnimMove;                     // 0x20

private:
    void FUN_10b49640(AGarrett* Garrett);
};

#endif // GAME_PLAYER_GSROPE_H
