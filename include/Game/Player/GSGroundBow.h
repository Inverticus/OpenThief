#ifndef GAME_PLAYER_GSGROUNDBOW_H
#define GAME_PLAYER_GSGROUNDBOW_H

#include "Game/Player/GState.h"

// On the ground with the bow out.
class GSGroundBow : public GState
{
public:
    GSGroundBow();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_GroundBow; }
    virtual int CheckInput(AGarrett* Garrett);
    virtual int OnBodyStateChanged(int BodyState);
    virtual cLookLimits GetLookLimits();

private:
    void PlayMoveAnim(AGarrett* Garrett);
    void PlayCrouchedMoveAnim(AGarrett* Garrett);

    int m_MoveDirection;                // 0x10, a GState::EMoveDirection
    char Unknown14[4];
};

#endif // GAME_PLAYER_GSGROUNDBOW_H
