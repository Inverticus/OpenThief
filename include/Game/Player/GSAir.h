#ifndef GAME_PLAYER_GSAIR_H
#define GAME_PLAYER_GSAIR_H

#include "Game/Player/GState.h"

// Jumping.
class GSAir : public GState
{
public:
    // How far the jump is.
    enum EPhase { PHASE_None, PHASE_Jumping, PHASE_Falling, PHASE_Landing, PHASE_Done };

    GSAir();
    virtual void OnEnter(AGarrett* Garrett);
    virtual void OnExit(AGarrett* Garrett);
    virtual int GetState() { return PSTATE_Air; }
    virtual int OnAnimEnd(AGarrett* Garrett, int Anim);
    virtual int CheckInput(AGarrett* Garrett);
    virtual int OnBodyStateChanged(int BodyState);

    int m_Phase;                        // 0x10, an EPhase

private:
    // Where he hangs from a wall he hits at WallPoint while jumping.
    FVector GetHangPosition(AGarrett* Garrett, const FVector& WallPoint);
};

#endif // GAME_PLAYER_GSAIR_H
