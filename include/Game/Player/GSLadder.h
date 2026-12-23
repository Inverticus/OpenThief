#ifndef GAME_PLAYER_GSLADDER_H
#define GAME_PLAYER_GSLADDER_H

#include "Game/Player/GState.h"

// On a ladder.
class GSLadder : public GState
{
public:
    GSLadder();
    virtual int Update(AGarrett* Garrett);
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_Ladder; }
    virtual int CheckInput(AGarrett* Garrett);
    virtual cLookLimits GetLookLimits();

    int Unknown10;                      // 0x10
    int Unknown14;                      // 0x14
    int m_Move;                         // 0x18, an EClimb: what the stick asks for
    int m_PreviousMove;                 // 0x1C, what the animation was last set for
    int m_AnimMove;                     // 0x20, the way of the climbing animation that is on

private:
    // Sets m_Move from the stick, or starts off the top onto a ledge: the state to go to, or PSTATE_None.
    int Climb(AGarrett* Garrett);
    void UpdateAnim();                  // pauses, resumes or turns the animation to follow m_Move
};

#endif // GAME_PLAYER_GSLADDER_H
